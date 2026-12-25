// ESP32 poultry-house heat-stress controller (Wokwi simulation)
//
//  DHT22 -> GPIO15      relay IN -> GPIO26 (fan)     buzzer -> GPIO27
//  LEDs: green GPIO25 (normal/fan idle), yellow GPIO33 (pre-alert), red GPIO32 (severe/emergency/fault)
//
// Serial commands (115200 baud, newline terminated):
//   TYPE broiler|layer|breeder   PLACE YYYY-MM-DD   DATE YYYY-MM-DD   WEIGHT <kg>|AUTO   STATUS   HELP
#include <Arduino.h>
#include <DHT.h>
#include <esp_task_wdt.h>
#include <time.h>
#include "heat_logic.h"
#if USE_NTP
#include <WiFi.h>
#endif

// ---- pins -------------------------------------------------------------------
static const uint8_t PIN_DHT = 15, PIN_RELAY = 26, PIN_BUZZER = 27;
static const uint8_t PIN_LED_OK = 25, PIN_LED_PRE = 33, PIN_LED_ALARM = 32;

// ---- configuration ------------------------------------------------------------
// Relay wiring. 0: fan on the NO contact (relay pin HIGH = fan runs).
//               1: fan on the NC contact (relay pin LOW = fan runs). Recommended on a
//                  real house: if the ESP32 crashes, resets or loses power the relay
//                  de-energises and the fan RUNS. Software fail-safe cannot do that.
#ifndef FAN_ON_NC_CONTACT
#define FAN_ON_NC_CONTACT 0
#endif
#ifndef USE_NTP            // 1: take the date from NTP over WiFi (needs WiFi creds below)
#define USE_NTP 0
#endif
static const uint32_t SAMPLE_MS = 2000;       // DHT22 needs >= 2 s between reads
static const uint32_t STATUS_REPEAT_MS = 20000;
static const uint32_t WDT_TIMEOUT_S = 10;
static const long UTC_OFFSET_S = 3600;         // Nigeria: West Africa Time, UTC+1, no DST

// Defaults (overridable at run time via serial commands)
static const char* DEFAULT_DATE = "2026-12-20";   // used when there is no RTC/NTP
static const char* DEFAULT_PLACE = "2026-11-20";  // -> 30 days old on the default date
static const hs::Bird DEFAULT_TYPE = hs::Bird::Broiler;

// ---- state ------------------------------------------------------------------
static DHT dht(PIN_DHT, DHT22);
static hs::Controller ctl;
static hs::Bird birdType = DEFAULT_TYPE;
static int32_t placeDay = 0;           // days since epoch
static int32_t clockBaseDay = 0;       // date at clockSetMs
static uint32_t clockSetMs = 0;
static bool ntpOk = false;
static uint32_t lastSample = 0, lastEmergencyNote = 0;
static hs::Decision last{};
static float lastT = NAN, lastRH = NAN;
static float weighedKg = NAN;          // farmer-entered average weight; NAN = Ross 308 curve

static int32_t today() {
#if USE_NTP
  if (ntpOk) { time_t n = time(nullptr) + UTC_OFFSET_S; return (int32_t)(n / 86400); }
#endif
  return clockBaseDay + (int32_t)((millis() - clockSetMs) / 86400000UL);
}
static int ageDays() { int a = today() - placeDay; return a < 0 ? 0 : a; }

static bool parseDate(const String& s, int32_t& outDay) {
  int y, m, d;
  if (sscanf(s.c_str(), "%d-%d-%d", &y, &m, &d) != 3 || !hs::validDate(y, m, d)) return false;
  outDay = hs::daysFromCivil(y, m, d);
  return true;
}

static void setFanPin(bool on) {
  digitalWrite(PIN_RELAY, (on != (bool)FAN_ON_NC_CONTACT) ? HIGH : LOW);
}

static void setIndicators(const hs::Decision& d) {
  using hs::Level;
  digitalWrite(PIN_LED_OK, (!d.failsafe && d.level == Level::Normal) ? HIGH : LOW);
  digitalWrite(PIN_LED_PRE, (!d.failsafe && d.level == Level::Pre) ? HIGH : LOW);
  const bool alarm = d.failsafe || d.level >= Level::Severe;
  digitalWrite(PIN_LED_ALARM, alarm ? HIGH : LOW);
  // buzzer: continuous in EMERGENCY / sensor fault, off otherwise (SEVERE: LED only)
  const bool buz = d.failsafe || d.level == Level::Emergency;
  digitalWrite(PIN_BUZZER, buz ? HIGH : LOW);
}

static void printThresholds(const hs::Thresholds& t) {
  Serial.printf("fanOn>=%.1f pre>=%.1f severe>=%.1f emergency>=%.1f", t.fanOn, t.pre, t.severe, t.emerg);
}

static hs::Thresholds currentThresholds() { return hs::thresholdsFor(birdType, ageDays(), weighedKg); }

static void printStatus(const char* tag) {
  const hs::Thresholds th = currentThresholds();
  if (isnan(last.thi)) {
    Serial.printf("[%s] sensor=INVALID ", tag);
  } else {
    Serial.printf("[%s] T=%.1fC RH=%.1f%% Twb=%.1fC THI=%.2f ", tag, lastT, lastRH, last.wetBulb, last.thi);
  }
  Serial.printf("| %s age=%dd", hs::birdName(birdType), ageDays());
  if (birdType == hs::Bird::Broiler)
    Serial.printf(" wt=%.2fkg%s", isnan(weighedKg) ? hs::rossWeightKg(ageDays()) : weighedKg,
                  isnan(weighedKg) ? "(est)" : "");
  Serial.printf(" | THI%s | ", th.wDry == hs::W_DRY_LAYER ? "(hen)" : "");
  printThresholds(th);
  Serial.printf(" | level=%s fan=%s%s\n", hs::levelName(last.level), last.fan ? "ON" : "OFF",
                last.failsafe ? " (FAILSAFE)" : "");
}

static void reportTransitions(const hs::Decision& d, const hs::Thresholds& th) {
  using hs::Level;
  if (d.failsafeChanged) {
    if (d.failsafe)
      Serial.println("ALERT SENSOR-FAULT: no valid DHT22 reading -> FAILSAFE: fan forced ON");
    else
      Serial.println("INFO SENSOR-OK: valid readings restored, leaving FAILSAFE");
  }
  if (d.levelChanged && d.level < d.prevLevel && d.level != Level::Normal) {
    Serial.printf("INFO LEVEL-DOWN: now %s (THI %.2f)\n", hs::levelName(d.level), d.thi);
  } else if (d.levelChanged) {
    switch (d.level) {
      case Level::Pre:
        Serial.printf("ALERT PRE-ALERT: THI %.2f >= %.1f (heat stress developing)\n", d.thi, th.pre); break;
      case Level::Severe:
        Serial.printf("ALERT SEVERE: THI %.2f >= %.1f (heat stress, act now)\n", d.thi, th.severe); break;
      case Level::Emergency:
        Serial.printf("ALERT EMERGENCY: THI %.2f >= %.1f (mortality risk, max ventilation, intervene)\n",
                      d.thi, th.emerg); break;
      default:
        Serial.printf("INFO NORMAL: THI %.2f back below alert thresholds\n", d.thi); break;
    }
  }
  if (d.fanChanged) {
    const char* why = d.reason == hs::FanReason::Failsafe ? "failsafe"
                    : d.reason == hs::FanReason::Alert    ? "alert level"
                    : d.fan                                ? "THI above fan-on threshold"
                                                           : "THI below fan-off threshold";
    Serial.printf("FAN %s (%s)\n", d.fan ? "ON" : "OFF", why);
  }
}

// ---- serial commands ----------------------------------------------------------
static void handleCommand(String line) {
  line.trim();
  if (!line.length()) return;
  String cmd = line, arg;
  int sp = line.indexOf(' ');
  if (sp > 0) { cmd = line.substring(0, sp); arg = line.substring(sp + 1); arg.trim(); }
  cmd.toUpperCase();

  if (cmd == "TYPE") {
    arg.toLowerCase();
    if (arg == "broiler") birdType = hs::Bird::Broiler;
    else if (arg == "layer") birdType = hs::Bird::Layer;
    else if (arg == "breeder") birdType = hs::Bird::Breeder;
    else { Serial.println("ERR TYPE must be broiler|layer|breeder"); return; }
    Serial.printf("OK type=%s age=%dd\n", hs::birdName(birdType), ageDays());
  } else if (cmd == "PLACE") {
    int32_t d;
    if (!parseDate(arg, d)) { Serial.println("ERR PLACE needs a valid date YYYY-MM-DD"); return; }
    if (d > today()) { Serial.println("ERR placement date is in the future"); return; }
    placeDay = d;
    Serial.printf("OK placement=%s age=%dd\n", arg.c_str(), ageDays());
  } else if (cmd == "DATE") {
    int32_t d;
    if (!parseDate(arg, d)) { Serial.println("ERR DATE needs a valid date YYYY-MM-DD"); return; }
    clockBaseDay = d; clockSetMs = millis();
    Serial.printf("OK date=%s age=%dd%s\n", arg.c_str(), ageDays(),
                  d < placeDay ? " (WARN: date before placement, age clamped to 0)" : "");
  } else if (cmd == "WEIGHT") {
    arg.toUpperCase();
    if (arg == "AUTO") { weighedKg = NAN; Serial.println("OK weight=auto (Ross 308 curve)"); return; }
    float kg = arg.toFloat();
    if (!(kg >= 0.03f && kg <= 6.0f)) { Serial.println("ERR WEIGHT needs kg (0.03-6) or AUTO"); return; }
    weighedKg = kg;
    Serial.printf("OK weight=%.2fkg\n", kg);
  } else if (cmd == "STATUS") {
    printStatus("STATUS");
  } else if (cmd == "HELP") {
    Serial.println("Commands: TYPE broiler|layer|breeder | PLACE YYYY-MM-DD | DATE YYYY-MM-DD | WEIGHT <kg>|AUTO | STATUS");
  } else {
    Serial.println("ERR unknown command (try HELP)");
  }
}

static void pollSerial() {
  static String buf;
  while (Serial.available()) {
    char c = (char)Serial.read();
    if (c == '\n' || c == '\r') { handleCommand(buf); buf = ""; }
    else if (buf.length() < 64) buf += c;
  }
}

// ---- Arduino ------------------------------------------------------------------
void setup() {
  pinMode(PIN_RELAY, OUTPUT);
  setFanPin(true);                       // fail-safe: ventilate until sensor proven good
  pinMode(PIN_BUZZER, OUTPUT);
  pinMode(PIN_LED_OK, OUTPUT); pinMode(PIN_LED_PRE, OUTPUT); pinMode(PIN_LED_ALARM, OUTPUT);
  Serial.begin(115200);
  dht.begin();

  parseDate(DEFAULT_DATE, clockBaseDay); clockSetMs = millis();
  parseDate(DEFAULT_PLACE, placeDay);

#if USE_NTP
  WiFi.begin("Wokwi-GUEST", "", 6);
  uint32_t t0 = millis();
  while (WiFi.status() != WL_CONNECTED && millis() - t0 < 8000) delay(200);
  if (WiFi.status() == WL_CONNECTED) {
    configTime(0, 0, "pool.ntp.org");   // UTC; UTC_OFFSET_S applied in today()
    for (int i = 0; i < 20 && time(nullptr) < 1700000000; i++) delay(250);
    ntpOk = time(nullptr) >= 1700000000;
  }
#endif

  // Hardware watchdog: a hung loop resets the MCU; with FAN_ON_NC_CONTACT=1 the relay
  // de-energises during reset and the fan runs.
#if ESP_ARDUINO_VERSION_MAJOR >= 3
  esp_task_wdt_config_t wc = {.timeout_ms = WDT_TIMEOUT_S * 1000, .idle_core_mask = 0, .trigger_panic = true};
  esp_task_wdt_reconfigure(&wc);
#else
  esp_task_wdt_init(WDT_TIMEOUT_S, true);
#endif
  esp_task_wdt_add(nullptr);

  Serial.println("Poultry heat-stress controller ready");
  Serial.printf("Config: %s, placed %d days ago, date source=%s, fan wired to %s contact\n",
                hs::birdName(birdType), ageDays(), ntpOk ? "NTP" : "manual/default",
                FAN_ON_NC_CONTACT ? "NC" : "NO");
  Serial.println("FAN ON (failsafe: waiting for first valid sensor reading)");
  lastSample = millis() - SAMPLE_MS;     // sample immediately
}

void loop() {
  esp_task_wdt_reset();
  pollSerial();

  const uint32_t now = millis();
  if (now - lastSample >= SAMPLE_MS) {
    lastSample = now;
    lastT = dht.readTemperature();
    lastRH = dht.readHumidity();
    const hs::Thresholds th = currentThresholds();
    last = ctl.update(lastT, lastRH, th, now);
    setFanPin(last.fan);
    setIndicators(last);
    reportTransitions(last, th);
    printStatus("DATA");
    if (!last.failsafe && last.level == hs::Level::Emergency && now - lastEmergencyNote >= STATUS_REPEAT_MS) {
      Serial.println("ALERT EMERGENCY (still active)");
      lastEmergencyNote = now;
    }
  }
  delay(10);
}
