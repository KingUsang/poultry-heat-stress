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

  // --- layer THI = 0.60*Tdb + 0.40*Twb
  NEAR(thiLayer(30.0f, 50.0f), 0.6f * 30 + 0.4f * wetBulbC(30, 50), 1e-4f);

  // --- source tables
  NEAR(rossWeightKg(21), 1.012f, 1e-3f);                 // Ross 308 objectives 2022
  NEAR(rossWeightKg(35), 2.296f, 1e-3f);
  NEAR(comfortThi(0), thiBroiler(30.8f, 60), 1e-4f);    // Ross pocket guide, day-old @60%
  NEAR(comfortThi(27), thiBroiler(20.7f, 60), 1e-4f);
  NEAR(comfortThi(40), comfortThi(27), 1e-4f);          // held after day 27

  // --- broiler thresholds: ordered, fall with age, match the published formulas
  float prev[4] = {99, 99, 99, 99};
  for (int a = 0; a <= 60; a++) {
    Thresholds t = thresholdsFor(Bird::Broiler, a);
    CHECK(t.fanOn < t.pre && t.pre < t.severe && t.severe < t.emerg);
    CHECK(t.wDry == W_DRY_BROILER);
    CHECK(t.fanOn <= prev[0] + 1e-4f && t.pre <= prev[1] + 1e-4f);
    if (a != 21) CHECK(t.severe <= prev[2] + 1e-4f && t.emerg <= prev[3] + 1e-4f);  // chick->grown step at d21
    prev[0] = t.fanOn; prev[1] = t.pre; prev[2] = t.severe; prev[3] = t.emerg;
  }
  {
    // d35, 2.296 kg: De Baets 2026 breakpoints
    Thresholds t = thresholdsFor(Bird::Broiler, 35);
    NEAR(t.pre, 29.03f - 1.753f * 2.296f, 0.01f);                     // panting onset 25.0
    NEAR(t.severe, 30.44f - 3.129f * 2.296f + 5.0f, 0.01f);           // core +1 C   28.3
    NEAR(t.emerg, 33.7f, 0.01f);                                      // Tao&Xin cap
    // d42, 3.0 kg: fan no later than body-temperature breakpoint
    t = thresholdsFor(Bird::Broiler, 42);
    NEAR(t.fanOn, 30.44f - 3.129f * 2.998f, 0.01f);
    // weighed lighter flock (common in Nigeria) gets the limits of its real weight
    Thresholds light = thresholdsFor(Bird::Broiler, 35, 1.8f);
    CHECK(light.pre > t.pre && light.pre > thresholdsFor(Bird::Broiler, 35).pre);
    NEAR(light.pre, 29.03f - 1.753f * 1.8f, 0.01f);
    // weights outside the 1..3 kg field data are clamped, not extrapolated
    NEAR(thresholdsFor(Bird::Broiler, 50, 4.0f).pre, thresholdsFor(Bird::Broiler, 50, 3.0f).pre, 1e-4f);
    // day-old chicks: fan 2 above Ross comfort, PRE 5.4 above
    t = thresholdsFor(Bird::Broiler, 0);
    NEAR(t.fanOn, comfortThi(0) + 2.0f, 1e-3f);
    NEAR(t.pre, comfortThi(0) + 5.4f, 1e-3f);
  }
  // --- layers/breeders: chick curve while young, Xin & Harmon hen zones from 28 d
  {
    Thresholds h = thresholdsFor(Bird::Layer, 100);
    CHECK(h.wDry == W_DRY_LAYER);
    NEAR(h.pre, (70 - 32) / 1.8f, 0.05f);
    NEAR(h.severe, (75 - 32) / 1.8f, 0.05f);
    NEAR(h.emerg, (81 - 32) / 1.8f, 0.05f);
    CHECK(thresholdsFor(Bird::Breeder, 100).emerg == h.emerg);
    Thresholds c = thresholdsFor(Bird::Layer, 10);
    CHECK(c.wDry == W_DRY_BROILER && c.pre == thresholdsFor(Bird::Broiler, 10).pre);
  }

  // --- controller (broiler, 30 d)
  const Thresholds th = thresholdsFor(Bird::Broiler, 30);
  NEAR(th.fanOn, 21.93f, 0.05f); NEAR(th.pre, 25.86f, 0.05f);
  NEAR(th.severe, 29.78f, 0.05f); NEAR(th.emerg, 33.7f, 0.01f);
  Controller c;
  uint32_t t = 1000;
  auto step = [&](float tC, float rh) { t += 2000; return c.update(tC, rh, th, t); };
  auto Tfor = [](float thi, float rh) { float lo = 0, hi = 55; for (int i = 0; i < 60; i++) { float m = (lo + hi) / 2; (thiBroiler(m, rh) < thi ? lo : hi) = m; } return lo; };

  // boot: fail-safe, fan ON, until 2 good readings
  CHECK(c.failsafe() && c.fan());
  Decision d = step(18, 50);                 // 1st good
  CHECK(d.failsafe && d.fan);
  d = step(18, 50);                          // 2nd good -> leave fail-safe
  CHECK(!d.failsafe && d.failsafeChanged && d.level == Level::Normal);
  CHECK(!d.fan && d.fanChanged);             // cool -> fan off
  d = step(19, 50);  CHECK(!d.fan);

  const float F = th.fanOn, P = th.pre, S = th.severe, E = th.emerg;
  t += 6000;                                 // let the min-off dwell elapse
  d = step(Tfor(F + 0.3f, 60), 60);  CHECK(d.fan && d.level == Level::Normal && d.fanChanged);
  d = step(Tfor(P + 0.3f, 60), 60);  CHECK(d.level == Level::Pre && d.levelChanged && d.fan);
  d = step(Tfor(S + 0.3f, 60), 60);  CHECK(d.level == Level::Severe && d.levelChanged);
  d = step(Tfor(E + 0.3f, 60), 60);  CHECK(d.level == Level::Emergency && d.levelChanged);

  // hysteresis: just under emerg threshold -> stays EMERGENCY; 0.5 below -> SEVERE
  d = step(Tfor(E - 0.2f, 60), 60);  CHECK(d.level == Level::Emergency);
  d = step(Tfor(E - 0.6f, 60), 60);  CHECK(d.level == Level::Severe && d.prevLevel == Level::Emergency);
  d = step(Tfor(S - 1.0f, 60), 60);  CHECK(d.level == Level::Pre);
  d = step(Tfor(F + 0.3f, 60), 60);  CHECK(d.level == Level::Normal && d.fan);
  d = step(Tfor(F - 0.5f, 60), 60);  CHECK(d.fan);                 // inside band: holds ON
  d = step(Tfor(F - 1.2f, 60), 60);  CHECK(!d.fan && d.fanChanged); // <= fanOn-1 -> OFF
  d = step(Tfor(F - 0.5f, 60), 60);  CHECK(!d.fan);                // inside band: holds OFF

  // layer index is used when the thresholds say so
  {
    Controller h; uint32_t v = 0; const Thresholds hth = thresholdsFor(Bird::Layer, 100);
    h.update(27, 60, hth, v += 2000); Decision hd = h.update(27, 60, hth, v += 2000);
    NEAR(hd.thi, thiLayer(27, 60), 1e-4f);
    CHECK(hd.level == Level::Severe);        // hen THI ~24.8 >= 23.9
  }

  // --- fail-safe: bad reads
  d = step(NAN, NAN);  CHECK(!d.failsafe);             // 1 bad: hold
  d = step(NAN, NAN);  CHECK(!d.failsafe);             // 2 bad: hold
  d = step(NAN, NAN);  CHECK(d.failsafe && d.failsafeChanged && d.fan);   // 3rd: fail-safe ON
  d = step(200, 50);   CHECK(d.failsafe && d.fan && !d.sampleOk);         // implausible = bad
  d = step(18, 50);    CHECK(d.failsafe && d.fan);                        // 1 good: still failsafe
  d = step(18, 50);    CHECK(!d.failsafe && !d.fan);                      // recovered, cool -> off

  // --- dwell: fan cannot switch OFF within MIN_DWELL after switching ON (no alert)
  Controller c2; uint32_t u = 0;
  c2.update(18, 50, th, u += 2000); c2.update(18, 50, th, u += 2000);     // leave fail-safe, fan off
  u += 6000;                                                              // min-off dwell elapsed
  c2.update(Tfor(th.fanOn + 0.2f, 60), 60, th, u += 2000);                          // fan ON
  Decision e = c2.update(Tfor(th.fanOn - 2.0f, 60), 60, th, u += 2000);             // 2 s later: want OFF
  CHECK(e.fan);
  e = c2.update(Tfor(th.fanOn - 2.0f, 60), 60, th, u += 2000);                      // 4 s later
  CHECK(e.fan);
  e = c2.update(Tfor(th.fanOn - 2.0f, 60), 60, th, u += 2000);                      // 6 s later >= dwell
  CHECK(!e.fan);

  printf("%d checks, %d failed\n", checks, fails);
  return fails ? 1 : 0;
}
