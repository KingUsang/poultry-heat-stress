// Hardware-independent heat-stress logic: THI, age thresholds, alert levels,
// fan hysteresis and fail-safe handling. No Arduino dependencies, so it is
// unit-tested natively (tests/test_logic.cpp) and reused by the firmware.
#pragma once
#include <math.h>
#include <stdint.h>

namespace hs {

// ---------------------------------------------------------------- tuning ---
constexpr float    FAN_HYST_C        = 1.0f;   // fan OFF at (fanOn - this)
constexpr float    LEVEL_HYST_C      = 0.5f;   // alert level drops at (thr - this)
constexpr uint32_t MIN_DWELL_MS      = 5000;   // min fan on / off time (anti-chatter)
constexpr int      FAULT_LIMIT       = 3;      // consecutive bad reads -> fail-safe
constexpr int      RECOVER_GOOD      = 2;      // consecutive good reads to leave fail-safe
constexpr float    T_MIN_VALID       = -20.0f; // plausibility window (deg C)
constexpr float    T_MAX_VALID       = 60.0f;
constexpr float    RH_MIN_VALID      = 0.0f;
constexpr float    RH_MAX_VALID      = 100.0f;

// ------------------------------------------------------------- bird types ---
enum class Bird : uint8_t { Broiler = 0, Layer, Breeder };

inline const char* birdName(Bird b) {
  switch (b) {
    case Bird::Broiler: return "broiler";
    case Bird::Layer:   return "layer";
    default:            return "breeder";
  }
}

// ------------------------------------------------------------------- THI ---
// Wet-bulb temperature (deg C) from dry bulb (deg C) and RH (%), Stull (2011)
// empirical fit. Valid roughly RH 5..99 %, T -20..50 C, so inputs are clamped
// for the wet-bulb step only.
inline float wetBulbC(float tC, float rh) {
  if (rh < 5.0f)  rh = 5.0f;
  if (rh > 99.0f) rh = 99.0f;
  return tC * atanf(0.151977f * sqrtf(rh + 8.313659f)) + atanf(tC + rh) -
         atanf(rh - 1.676331f) + 0.00391838f * powf(rh, 1.5f) * atanf(0.023101f * rh) -
         4.686035f;
}

// Broiler temperature-humidity index (deg C scale): 0.85*Tdb + 0.15*Twb.
inline float thiBroiler(float tC, float rh) {
  return 0.85f * tC + 0.15f * wetBulbC(tC, rh);
}

// ------------------------------------------------------------- thresholds ---
struct Thresholds {
  float fanOn;   // fan switches ON at/above this THI
  float pre;     // PRE-ALERT
  float severe;  // SEVERE
  float emerg;   // EMERGENCY
};

// Young chicks are brooded warm and tolerate a higher THI; older (heavier)
// birds are far more heat-sensitive, so every limit falls with age.
// NOTE: these are starting values for a simulation, not veterinary advice.
// Tune them with your integrator/vet before using on a real flock.
inline Thresholds thresholdsFor(Bird type, int ageDays) {
  Thresholds t;
  if      (ageDays <= 7)  t = {32.5f, 33.5f, 35.0f, 37.0f};
  else if (ageDays <= 14) t = {30.5f, 31.5f, 33.5f, 35.5f};
  else if (ageDays <= 21) t = {28.5f, 29.5f, 31.5f, 33.5f};
  else if (ageDays <= 28) t = {27.0f, 28.0f, 30.0f, 32.0f};
  else                    t = {26.0f, 27.0f, 29.0f, 31.0f};
  float off = 0.0f;                         // type offset relative to broilers
  if (type == Bird::Layer)   off = +0.5f;   // layers: slightly more tolerant
  if (type == Bird::Breeder) off = -0.5f;   // breeders: heavier, more sensitive
  t.fanOn += off; t.pre += off; t.severe += off; t.emerg += off;
  return t;
}

// ----------------------------------------------------------------- dates ---
// Days since 1970-01-01 for a civil date (Howard Hinnant's algorithm).
inline int32_t daysFromCivil(int y, unsigned m, unsigned d) {
  y -= m <= 2;
  const int era = (y >= 0 ? y : y - 399) / 400;
  const unsigned yoe = (unsigned)(y - era * 400);
  const unsigned doy = (153 * (m + (m > 2 ? -3 : 9)) + 2) / 5 + d - 1;
  const unsigned doe = yoe * 365 + yoe / 4 - yoe / 100 + doy;
  return era * 146097 + (int)doe - 719468;
}
inline bool validDate(int y, int m, int d) {
  if (y < 2000 || y > 2100 || m < 1 || m > 12 || d < 1) return false;
  static const int dim[] = {31,28,31,30,31,30,31,31,30,31,30,31};
  int max = dim[m - 1];
  if (m == 2 && (y % 4 == 0 && (y % 100 != 0 || y % 400 == 0))) max = 29;
  return d <= max;
}

// ----------------------------------------------------------------- levels ---
enum class Level : uint8_t { Normal = 0, Pre = 1, Severe = 2, Emergency = 3 };

inline const char* levelName(Level l) {
  switch (l) {
    case Level::Normal:    return "NORMAL";
    case Level::Pre:       return "PRE-ALERT";
    case Level::Severe:    return "SEVERE";
    default:               return "EMERGENCY";
  }
}

inline bool sampleValid(float t, float rh) {
  return !isnan(t) && !isnan(rh) && t >= T_MIN_VALID && t <= T_MAX_VALID &&
         rh >= RH_MIN_VALID && rh <= RH_MAX_VALID;
}

enum class FanReason : uint8_t { None, Thi, Alert, Failsafe };

struct Decision {
  bool      sampleOk;     // this sample was valid
  float     thi;          // NaN when no valid sample
  float     wetBulb;
  Level     level;
  Level     prevLevel;
  bool      failsafe;     // sensor fault -> fan forced on
  bool      fan;          // desired fan state
  FanReason reason;
  bool      levelChanged;
  bool      fanChanged;
  bool      failsafeChanged;
};

class Controller {
 public:
  // Starts in fail-safe with the fan ON until valid readings arrive.
  Controller() { reset(); }

  void reset() {
    level_ = Level::Normal;
    fan_ = true;               // fail-safe default: ventilate
    failsafe_ = true;
    bad_ = FAULT_LIMIT;
    good_ = 0;
    lastFanChangeMs_ = 0;
    haveFanChange_ = false;
  }

  Level level() const { return level_; }
  bool  fan() const { return fan_; }
  bool  failsafe() const { return failsafe_; }

  Decision update(float tC, float rh, const Thresholds& th, uint32_t nowMs) {
    Decision d{};
    const Level prevLevel = level_;
    const bool prevFan = fan_;
    const bool prevFs = failsafe_;

    d.sampleOk = sampleValid(tC, rh);
    d.thi = NAN;
    d.wetBulb = NAN;

    if (d.sampleOk) {
      good_++;
      bad_ = 0;
      d.wetBulb = wetBulbC(tC, rh);
      d.thi = 0.85f * tC + 0.15f * d.wetBulb;
      if (failsafe_ && good_ >= RECOVER_GOOD) failsafe_ = false;
    } else {
      good_ = 0;
      if (bad_ < FAULT_LIMIT) bad_++;
      if (bad_ >= FAULT_LIMIT) failsafe_ = true;
    }

    if (failsafe_) {
      // Fail-safe ventilation: fan forced on, level held (unknown conditions).
      setFan(true, nowMs, true);
    } else if (d.sampleOk) {
      updateLevel(d.thi, th);
      const bool forced = level_ != Level::Normal;
      if (forced || d.thi >= th.fanOn) {
        setFan(true, nowMs, forced);                      // alerts override dwell
      } else if (d.thi <= th.fanOn - FAN_HYST_C) {
        setFan(false, nowMs, false);
      }
      // inside the hysteresis band: keep current state
    }
    // Sample invalid but fail-safe not yet latched: hold previous outputs.

    d.level = level_;
    d.prevLevel = prevLevel;
    d.failsafe = failsafe_;
    d.fan = fan_;
    d.reason = failsafe_ ? FanReason::Failsafe
             : level_ != Level::Normal ? FanReason::Alert
             : fan_ ? FanReason::Thi : FanReason::None;
    d.levelChanged = level_ != prevLevel;
    d.fanChanged = fan_ != prevFan;
    d.failsafeChanged = failsafe_ != prevFs;
    return d;
  }

 private:
  void updateLevel(float thi, const Thresholds& th) {
    const float thr[4] = {0.0f, th.pre, th.severe, th.emerg};
    while ((int)level_ < 3 && thi >= thr[(int)level_ + 1]) level_ = (Level)((int)level_ + 1);
    while ((int)level_ > 0 && thi < thr[(int)level_] - LEVEL_HYST_C) level_ = (Level)((int)level_ - 1);
  }

  void setFan(bool want, uint32_t nowMs, bool override_) {
    if (want == fan_) return;
    if (!override_ && haveFanChange_ && (uint32_t)(nowMs - lastFanChangeMs_) < MIN_DWELL_MS) return;
    fan_ = want;
    lastFanChangeMs_ = nowMs;
    haveFanChange_ = true;
  }

  Level level_;
  bool fan_, failsafe_;
  int bad_, good_;
  uint32_t lastFanChangeMs_;
  bool haveFanChange_;
};

}  // namespace hs
