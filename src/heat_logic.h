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
// Wet-bulb temperature (deg C) from dry bulb (deg C) and RH (%), Stull (2011),
// J. Appl. Meteor. Climatol. 50:2267. Valid roughly RH 5..99 %, T -20..50 C,
// so RH is clamped for the wet-bulb step only.
inline float wetBulbC(float tC, float rh) {
  if (rh < 5.0f)  rh = 5.0f;
  if (rh > 99.0f) rh = 99.0f;
  return tC * atanf(0.151977f * sqrtf(rh + 8.313659f)) + atanf(tC + rh) -
         atanf(rh - 1.676331f) + 0.00391838f * powf(rh, 1.5f) * atanf(0.023101f * rh) -
         4.686035f;
}

// Temperature-humidity index on the deg C scale: wDry*Tdb + (1 - wDry)*Twb.
//  Broilers: wDry = 0.85 (Tao & Xin 2003, Trans. ASAE 46(2):491, market broilers)
//  Layers:   wDry = 0.60 (Zulovich & DeShazer 1990, ASAE paper 90-4021, laying hens)
constexpr float W_DRY_BROILER = 0.85f;
constexpr float W_DRY_LAYER   = 0.60f;
inline float thiC(float tC, float rh, float wDry) {
  return wDry * tC + (1.0f - wDry) * wetBulbC(tC, rh);
}
inline float thiBroiler(float tC, float rh) { return thiC(tC, rh, W_DRY_BROILER); }
inline float thiLayer(float tC, float rh)   { return thiC(tC, rh, W_DRY_LAYER); }

// ------------------------------------------------------------- thresholds ---
struct Thresholds {
  float fanOn;   // fan switches ON at/above this THI
  float pre;     // PRE-ALERT  : heat stress starting (panting begins)
  float severe;  // SEVERE     : body temperature clearly rising, act now
  float emerg;   // EMERGENCY  : mortality risk
  float wDry;    // which THI these limits are expressed in (see thiC)
};

// Linear interpolation in a table indexed by age (days); held flat past the ends.
inline float interpAge(const float* ages, const float* vals, int n, float age) {
  if (age <= ages[0]) return vals[0];
  for (int i = 1; i < n; i++)
    if (age <= ages[i])
      return vals[i - 1] + (vals[i] - vals[i - 1]) * (age - ages[i - 1]) / (ages[i] - ages[i - 1]);
  return vals[n - 1];
}

// Comfort (target) house temperature by age: Aviagen Ross Broiler Pocket Guide
// (2015), "Environment" table, dry-bulb deg C at 60 % RH. Held at the day-27 value
// afterwards. Expressed as broiler THI so it can be compared with the other limits.
inline float comfortThi(int ageDays) {
  static const float A[] = {0, 3, 6, 9, 12, 15, 18, 21, 24, 27};
  static const float T[] = {30.8f, 28.9f, 27.7f, 26.7f, 25.7f, 24.8f, 23.6f, 22.7f, 21.7f, 20.7f};
  return thiBroiler(interpAge(A, T, 10, (float)ageDays), 60.0f);
}

// Expected body weight (kg) by age: Ross 308 Broiler Performance Objectives 2022,
// as-hatched. Nigerian flocks often grow slower than this; an over-estimated weight
// gives LOWER (more cautious) limits, so the curve errs on the safe side. Pass the
// real weighed average to thresholdsFor() when known.
inline float rossWeightKg(int ageDays) {
  static const float A[] = {0, 7, 14, 21, 28, 35, 42, 49};
  static const float W[] = {0.044f, 0.213f, 0.533f, 1.012f, 1.616f, 2.296f, 2.998f, 3.681f};
  return interpAge(A, W, 8, (float)ageDays);
}

// --- where the numbers come from -------------------------------------------
// Grown broilers (>= 21 d, 1-3 kg): De Baets et al. (2026) Poultry Sci 105:107799,
//   field data on 4,314 Ross 308 birds (d21-d39) with exactly this THI (0.85/0.15):
//     body-temperature rise starts at  THI = 30.44 - 3.129 * BW(kg)
//     panting (respiration) rises at   THI = 29.03 - 1.753 * BW(kg)
//   after the breakpoint body temperature climbs ~0.2 C per THI unit, so
//   +1 C core ~= breakpoint + 5 and +2.5 C core ~= breakpoint + 12.5.
//   Caps from Tao & Xin (2003) for 2.8 kg birds in still air (V = 0.2 m/s), 120 min:
//     core +1.0 C at THVI 34 -> THI 31.0 ; core +2.5 C ("danger") at THVI 37 -> THI 33.7
//   (THI = THVI / 0.2^-0.058). Field mortality agrees: Brazilian heat-wave study
//   (Rev. Bras. Cienc. Avic. 12(4), 2010): high-mortality days in 29-40 d broilers
//   when daily max THI (0.75/0.25 form) exceeded ~30.6.
// Chicks (< 21 d, outside the field data): limits follow the Ross comfort curve.
//   PRE uses the same margin above comfort at which grown birds start panting at d21
//   (27.3 - 21.9 = 5.4); SEVERE/EMERGENCY at +2/+4 beyond that. These chick margins are
//   an engineering extrapolation (no published chick THI limits were found).
// Fan ON: 2 THI (~2 C) above the comfort target, and never later than the point where
//   body temperature starts rising. Fan OFF hysteresis below (FAN_HYST_C).
// Layers/breeders >= 28 d: Xin & Harmon (1998) Iowa State Univ. AEN-190 laying-hen
//   zones on the 0.60/0.40 THI, 70 / 75 / 81 deg F -> 21.1 / 23.9 / 27.2 deg C
//   (alert / danger / emergency). Breeders have no index of their own; the laying-hen
//   one is used for hens in lay.
// NOTE: still not veterinary advice; confirm with your vet/integrator on real flocks.
constexpr float CHICK_PANT_MARGIN = 5.4f;
constexpr float FAN_ABOVE_COMFORT = 2.0f;

inline float clampf(float v, float lo, float hi) { return v < lo ? lo : v > hi ? hi : v; }

inline Thresholds thresholdsFor(Bird type, int ageDays, float weightKg = NAN) {
  if (ageDays < 0) ageDays = 0;
  const float comfort = comfortThi(ageDays);
  Thresholds t;
  t.wDry = W_DRY_BROILER;

  if (type != Bird::Broiler && ageDays >= 28) {             // hens: laying-hen index
    t = {20.1f, 21.1f, 23.9f, 27.2f, W_DRY_LAYER};
    return t;
  }
  if (type != Bird::Broiler || ageDays < 21) {              // chicks: brooding curve
    t.fanOn  = comfort + FAN_ABOVE_COMFORT;
    t.pre    = comfort + CHICK_PANT_MARGIN;
    t.severe = t.pre + 2.0f;
    t.emerg  = t.pre + 4.0f;
    return t;
  }
  // grown broilers: weight-based physiology (field data only covers 1..3 kg)
  const float bw = clampf(isnan(weightKg) ? rossWeightKg(ageDays) : weightKg, 1.0f, 3.0f);
  const float tbBreak = 30.44f - 3.129f * bw;
  const float rrBreak = 29.03f - 1.753f * bw;
  t.fanOn  = fminf(comfort + FAN_ABOVE_COMFORT, tbBreak);
  t.pre    = rrBreak;
  t.severe = fmaxf(t.pre + 2.0f, fminf(tbBreak + 5.0f, 31.0f));
  t.emerg  = fmaxf(t.severe + 2.0f, fminf(tbBreak + 12.5f, 33.7f));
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
      d.thi = th.wDry * tC + (1.0f - th.wDry) * d.wetBulb;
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
