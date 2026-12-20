// Native unit tests for src/heat_logic.h   (run: make -C tests, or see README)
#include <cstdio>
#include <cmath>
#include "../src/heat_logic.h"
using namespace hs;

static int fails = 0, checks = 0;
#define CHECK(c) do { checks++; if (!(c)) { fails++; printf("FAIL line %d: %s\n", __LINE__, #c); } } while (0)
#define NEAR(a, b, tol) do { checks++; if (fabsf((a) - (b)) > (tol)) { fails++; \
  printf("FAIL line %d: %s=%f expected %f +/-%f\n", __LINE__, #a, (double)(a), (double)(b), (double)(tol)); } } while (0)

int main() {
  // --- wet bulb: Stull's published check value is 13.7 C at 20 C / 50 % RH
  NEAR(wetBulbC(20.0f, 50.0f), 13.7f, 0.2f);
  NEAR(wetBulbC(30.0f, 100.0f), 30.0f, 0.8f);   // saturated air: Twb ~= Tdb (RH clamped to 99)
  NEAR(wetBulbC(35.0f, 50.0f), 26.2f, 0.4f);    // psychrometric chart ~26.3
  // --- THI = 0.85*Tdb + 0.15*Twb
  NEAR(thiBroiler(20.0f, 50.0f), 0.85f * 20 + 0.15f * wetBulbC(20, 50), 1e-4f);
  NEAR(thiBroiler(32.0f, 60.0f), 30.9f, 0.2f);

  // --- dates
  CHECK(daysFromCivil(2026, 12, 20) - daysFromCivil(2026, 12, 10) == 10);
  CHECK(daysFromCivil(2027, 1, 1) - daysFromCivil(2026, 12, 31) == 1);
  CHECK(daysFromCivil(2024, 3, 1) - daysFromCivil(2024, 2, 28) == 2);   // leap year
  CHECK(validDate(2024, 2, 29) && !validDate(2026, 2, 29) && !validDate(2026, 13, 1) && !validDate(2026, 4, 31));

  // --- thresholds fall with age and are ordered; type offsets
  int ages[] = {0, 7, 8, 14, 15, 21, 22, 28, 29, 42};
  float prevFan = 99;
  for (int a : ages) {
    Thresholds t = thresholdsFor(Bird::Broiler, a);
    CHECK(t.fanOn < t.pre && t.pre < t.severe && t.severe < t.emerg);
    CHECK(t.fanOn <= prevFan);
    prevFan = t.fanOn;
  }
  CHECK(thresholdsFor(Bird::Layer, 30).fanOn > thresholdsFor(Bird::Broiler, 30).fanOn);
  CHECK(thresholdsFor(Bird::Breeder, 30).fanOn < thresholdsFor(Bird::Broiler, 30).fanOn);

  // --- controller (broiler, 30 d: fanOn 26 pre 27 severe 29 emerg 31)
  const Thresholds th = thresholdsFor(Bird::Broiler, 30);
  Controller c;
  uint32_t t = 1000;
  auto step = [&](float thi_target_T, float rh) { t += 2000; return c.update(thi_target_T, rh, th, t); };

  // boot: fail-safe, fan ON, until 2 good readings
  CHECK(c.failsafe() && c.fan());
  Decision d = step(22, 50);                 // 1st good
  CHECK(d.failsafe && d.fan);
  d = step(22, 50);                          // 2nd good -> leave fail-safe
  CHECK(!d.failsafe && d.failsafeChanged && d.level == Level::Normal);
  CHECK(!d.fan && d.fanChanged);             // THI ~21 << 25 -> fan off

  // cool: fan stays off
  d = step(24, 50);  CHECK(!d.fan);

  // warming through the thresholds. Find T for target THI at RH 60.
  auto Tfor = [](float thi, float rh) { float lo = 10, hi = 55; for (int i = 0; i < 60; i++) { float m = (lo + hi) / 2; (thiBroiler(m, rh) < thi ? lo : hi) = m; } return lo; };
  t += 6000;                                 // let the min-off dwell elapse
  d = step(Tfor(26.3f, 60), 60);  CHECK(d.fan && d.level == Level::Normal && d.fanChanged);  // fan on, no alert
  d = step(Tfor(27.3f, 60), 60);  CHECK(d.level == Level::Pre && d.levelChanged && d.fan);
  d = step(Tfor(29.3f, 60), 60);  CHECK(d.level == Level::Severe && d.levelChanged);
  d = step(Tfor(31.3f, 60), 60);  CHECK(d.level == Level::Emergency && d.levelChanged);

  // hysteresis: just under emerg threshold -> stays EMERGENCY; 0.5 below -> SEVERE
  d = step(Tfor(30.8f, 60), 60);  CHECK(d.level == Level::Emergency);
  d = step(Tfor(30.4f, 60), 60);  CHECK(d.level == Level::Severe && d.prevLevel == Level::Emergency);
  d = step(Tfor(28.3f, 60), 60);  CHECK(d.level == Level::Pre);
  d = step(Tfor(26.3f, 60), 60);  CHECK(d.level == Level::Normal && d.fan);   // fan still on: 26.3 > 25
  d = step(Tfor(25.5f, 60), 60);  CHECK(d.fan);                               // inside band (25..26): holds ON
  d = step(Tfor(24.8f, 60), 60);  CHECK(!d.fan && d.fanChanged);              // <= fanOn-1 -> OFF
  d = step(Tfor(25.5f, 60), 60);  CHECK(!d.fan);                              // inside band: holds OFF (no chatter)

  // --- fail-safe: bad reads
  d = step(NAN, NAN);  CHECK(!d.failsafe);             // 1 bad: hold
  d = step(NAN, NAN);  CHECK(!d.failsafe);             // 2 bad: hold
  d = step(NAN, NAN);  CHECK(d.failsafe && d.failsafeChanged && d.fan);   // 3rd: fail-safe ON
  d = step(200, 50);   CHECK(d.failsafe && d.fan && !d.sampleOk);         // implausible = bad
  d = step(22, 50);    CHECK(d.failsafe && d.fan);                        // 1 good: still failsafe
  d = step(22, 50);    CHECK(!d.failsafe && !d.fan);                      // recovered, cool -> off

  // --- dwell: fan cannot switch OFF within MIN_DWELL after switching ON (no alert)
  Controller c2; uint32_t u = 0;
  c2.update(22, 50, th, u += 2000); c2.update(22, 50, th, u += 2000);     // leave fail-safe, fan off
  u += 6000;                                                              // min-off dwell elapsed
  c2.update(Tfor(26.2f, 60), 60, th, u += 2000);                          // fan ON
  Decision e = c2.update(Tfor(20.0f, 60), 60, th, u += 2000);             // 2 s later: want OFF
  CHECK(e.fan);
  e = c2.update(Tfor(20.0f, 60), 60, th, u += 2000);                      // 4 s later
  CHECK(e.fan);
  e = c2.update(Tfor(20.0f, 60), 60, th, u += 2000);                      // 6 s later >= dwell
  CHECK(!e.fan);

  printf("%d checks, %d failed\n", checks, fails);
  return fails ? 1 : 0;
}
