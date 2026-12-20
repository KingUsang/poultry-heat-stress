# ESP32 poultry heat-stress controller (Wokwi)

DHT22 -> THI (0.85*Tdb + 0.15*Twb, Twb from RH via Stull 2011) -> age-based thresholds -> fan relay with
hysteresis + PRE-ALERT / SEVERE / EMERGENCY alerts on serial, with fail-safe ventilation.

| Pin | Use |
|---|---|
| GPIO15 | DHT22 data |
| GPIO26 | Fan relay IN (HIGH = fan runs; set `-DFAN_ON_NC_CONTACT=1` to wire the fan on NC) |
| GPIO25/33/32 | LEDs: green normal / yellow pre-alert / red severe+emergency+fault |
| GPIO27 | Buzzer: EMERGENCY and sensor fault |

Defaults: broiler, date 2026-12-20, placed 2026-11-20 (30 d). Serial (115200): `TYPE`, `PLACE YYYY-MM-DD`, `DATE YYYY-MM-DD`, `STATUS`.
Thresholds (THI, broiler): fan on / pre / severe / emergency = 32.5/33.5/35/37 (<=7 d), 30.5/31.5/33.5/35.5 (<=14),
28.5/29.5/31.5/33.5 (<=21), 27/28/30/32 (<=28), 26/27/29/31 (older). Layer +0.5, breeder -0.5. Fan off at fan-on minus 1.0;
alert levels drop 0.5 below their threshold; fan min on/off time 5 s. **Starting values for simulation: review with a vet/integrator.**

Fail-safe: fan is ON at boot and whenever 3 consecutive readings are missing/implausible (T outside -20..60 C, RH outside 0..100);
2 good readings release it. 10 s hardware watchdog. For real hardware wire the fan on the relay NC contact.

```
pip install platformio && pio run                       # build
g++ -std=c++17 -o /tmp/t tests/test_logic.cpp && /tmp/t   # native logic tests (56 checks)
export WOKWI_CLI_TOKEN=...                               # from https://wokwi.com/dashboard/ci
wokwi-cli --timeout 240000 --scenario test/heatstress.test.yaml .
```
