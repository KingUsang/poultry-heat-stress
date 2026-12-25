# ESP32 poultry heat-stress controller (Wokwi)

DHT22 -> THI (0.85*Tdb + 0.15*Twb, Twb from RH via Stull 2011) -> age-based thresholds -> fan relay with
hysteresis + PRE-ALERT / SEVERE / EMERGENCY alerts on serial, with fail-safe ventilation.

| Pin | Use |
|---|---|
| GPIO15 | DHT22 data |
| GPIO26 | Fan relay IN (HIGH = fan runs; set `-DFAN_ON_NC_CONTACT=1` to wire the fan on NC) |
| GPIO25/33/32 | LEDs: green normal / yellow pre-alert / red severe+emergency+fault |
| GPIO27 | Buzzer: EMERGENCY and sensor fault |

Defaults: broiler, date 2026-12-20, placed 2026-11-20 (30 d). Serial (115200): `TYPE broiler|layer|breeder`,
`PLACE YYYY-MM-DD`, `DATE YYYY-MM-DD`, `WEIGHT <kg>` (weighed flock average) / `WEIGHT AUTO`, `STATUS`.

## Thresholds and where they come from

Broiler THI = 0.85·Tdb + 0.15·Twb (Tao & Xin 2003). Laying-hen THI = 0.60·Tdb + 0.40·Twb (Zulovich & DeShazer 1990).

| Flock | Fan ON | PRE-ALERT | SEVERE | EMERGENCY | Basis |
|---|---|---|---|---|---|
| Chicks < 21 d | comfort + 2 | comfort + 5.4 | PRE + 2 | PRE + 4 | Ross comfort temperatures; margins extrapolated (see below) |
| Broilers ≥ 21 d | min(comfort + 2, Tb break) | 29.03 − 1.753·BW | Tb break + 5, max 31.0 | Tb break + 12.5, max 33.7 | De Baets 2026 field data; Tao & Xin 2003 caps |
| Layers / breeders ≥ 28 d | 20.1 | 21.1 | 23.9 | 27.2 | Xin & Harmon 1998 hen zones (70/75/81 °F) |

*Comfort* = Ross Pocket Guide target temperature at 60 % RH for the age, as THI. *BW* = weighed average (`WEIGHT`), or the
Ross 308 2022 curve by age, clamped to 1–3 kg. *Tb break* = 30.44 − 3.129·BW, the THI at which body temperature starts to rise.

What that means in air temperature for a Ross-curve flock:

| Age | Humid south, 80 % RH: fan / PRE / SEVERE / EMERGENCY (°C) | Dry north, 30 % RH: fan / PRE / SEVERE / EMERGENCY (°C) |
|---|---|---|
| day-old | 32.3 / 35.8 / 37.8 / 39.8 | 33.8 / 37.3 / 39.4 / 41.5 |
| 7 d | 28.9 / 32.4 / 34.4 / 36.4 | 30.3 / 33.8 / 35.9 / 37.9 |
| 14 d | 26.7 / 30.1 / 32.1 / 34.1 | 27.9 / 31.5 / 33.5 / 35.6 |
| 21 d | 24.3 / 27.7 / 31.4 / 34.2 | 25.5 / 29.0 / 32.8 / 35.7 |
| 28 d | 22.3 / 26.6 / 30.8 / 34.2 | 23.4 / 27.9 / 32.2 / 35.7 |
| 35 d | 22.3 / 25.4 / 28.7 / 34.2 | 23.4 / 26.6 / 30.0 / 35.7 |
| 42 d+ | 21.4 / 24.2 / 26.5 / 34.0 | 22.5 / 25.3 / 27.7 / 35.5 |
| laying hens | 21.1 / 22.1 / 25.0 / 28.3 | 24.2 / 25.3 / 28.4 / 32.1 |

Confidence: grown broilers (21 d+) and laying hens rest on published thresholds. **Chick margins are the weakest part**:
no published THI limits for chicks were found, so they extrapolate from the Ross comfort curve and the d21 panting margin.
Breeders have no index of their own. Still review with a vet/integrator before using on a real flock.

Sources:
- Tao X., Xin H. (2003) Acute synergistic effects of air temperature, humidity and velocity on homeostasis of market-size broilers. Trans. ASAE 46(2).
- De Baets et al. (2026) Re-evaluating heat stress assessment in broilers. Poultry Science 105:107799 (https://pmc.ncbi.nlm.nih.gov/articles/PMC13634711).
- Xin H., Harmon J. (1998) Heat stress indices for livestock. Iowa State Univ. Extension AEN-190.
- Aviagen, Ross Broiler Pocket Guide (2015), Environment table; Ross 308 Broiler Performance Objectives (2022).
- Stull R. (2011) Wet-bulb temperature from relative humidity and air temperature. J. Appl. Meteor. Climatol. 50.

## Notes for Nigeria

- **Weigh the birds.** Many flocks grow slower than the Ross curve; a lighter flock tolerates more heat. Send `WEIGHT 1.6`
  after weighing a sample. Without it the firmware assumes Ross weight, which is the cautious side.
- **Humid south vs dry north.** The same air temperature is more dangerous at Lagos/Port Harcourt humidity than in Kano
  in the dry season; the THI accounts for this, so use a humidity sensor, not a thermometer alone.
- **PRE-ALERT will be common** for grown broilers and layers on most afternoons in the hot season (Feb–May). SEVERE and
  EMERGENCY are the actionable ones; the buzzer sounds only at EMERGENCY or sensor fault.
- **Power cuts.** The relay cannot run a fan with no power. Put the fan and controller on an inverter/solar or generator
  change-over, and wire the fan on the relay NC contact (`-DFAN_ON_NC_CONTACT=1`) so a controller crash leaves it running.
- **A fan cannot cool below outside air.** In EMERGENCY also: cool clean drinking water, stop feeding in the hottest hours,
  reduce stocking density, wet the roof or use foggers with good air movement.
- `USE_NTP=1` takes the date from the internet in West Africa Time (UTC+1).

Fail-safe: fan is ON at boot and whenever 3 consecutive readings are missing/implausible (T outside -20..60 C, RH outside 0..100);
2 good readings release it. 10 s hardware watchdog. For real hardware wire the fan on the relay NC contact.

```
pip install platformio && pio run                       # build
g++ -std=c++17 -o /tmp/t tests/test_logic.cpp && /tmp/t   # native logic tests
export WOKWI_CLI_TOKEN=...                               # from https://wokwi.com/dashboard/ci
wokwi-cli --timeout 240000 --scenario test/heatstress.test.yaml .
```
