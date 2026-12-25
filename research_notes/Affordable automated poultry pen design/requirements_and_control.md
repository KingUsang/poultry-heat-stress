# Design requirements and control for a small open-sided poultry pen (100-1,000 birds), southwest Nigeria

*Research date: 24 December 2026. Evidence labels: **[full text]** = the document or its relevant sections were opened; **[abstract]** = abstract only; **[search only]** = seen in a search summary, not opened, verify before use; **[own calc]** = calculated here; **[proposal]** = our engineering judgement, not published. Builds on the notes in `../Poultry heat early warning Nigeria/` (called "earlier notes"), which hold the farmer survey, death-timing and forecast evidence.*

THI = one number combining heat and humidity. Broiler THI = 0.85 x dry bulb + 0.15 x wet bulb. Hen THI = 0.60 x dry bulb + 0.40 x wet bulb. The two scales are not interchangeable.

## 1. What limits apply by bird type and age, and which variables matter most?

### Takeaway
For survival, measure air temperature and humidity at bird height, and deliver air speed over the birds. For chicks under 14 days the danger reverses: hold warmth and keep air almost still. CO2 and dust sensors can be left out of a cheap open-sided system; ammonia should be managed by litter, airflow and a smell check.

### Cited Findings

**Broilers: temperature by age**

| Age | Cobb target at 50 / 60 / 70% RH | Notes |
|---|---|---|
| Day 0 | 32 / 31 / 30°C | Heat needed at night |
| Day 7 | 30 / 29 / 28°C | |
| Day 14 | 27 / 26 / 25°C | |
| Stocking near 28 kg/m2 | 22-24°C (Cobb gives no humidity split here) | Typical outdoor nights already sit at the top of this range |

- Table values. **[full text]** — [Cobb Broiler Guide 2021](https://www.cobbgenetics.com/assets/Cobb-Files/Broiler-Guide_English-2021-min.pdf)
- Ross gives a similar curve by weight at 60% RH: 30.8°C at 44 g, 27.7°C at 180 g, 24.8°C at 590 g, 21.7°C at 1,260 g, 20.7°C above 1,530 g. It adds that humidity may matter less between 200 g and 2,500 g. **[full text]** — [Ross Handbook 2025](https://aviagen.com/assets/Tech_Center/Ross_Broiler/Aviagen-ROSS-Broiler-Handbook-EN.pdf)
- Market-size broilers (46 days, 2.8 kg): Tao and Xin add air speed: THVI = broiler THI x V^-0.058, tested at 35-41°C and 0.2-1.2 m/s. After 90 min, normal / alert / danger limits are about 35 / 38 / 40; after 120 min they fall to 34 / 37 / 38. **[abstract]** — [Tao & Xin 2003](https://agris.fao.org/search/en/records/65df49616eef00c2cea25a05)
- Brazilian broiler houses: more high-mortality days in older birds when maximum THI exceeded 30.6°C. **[full text, earlier notes]** — [Vale et al. 2010](https://www.scielo.br/scielo.php?script=sci_arttext&pid=S1516-635X2010000400010)

**Layers: temperature by age**
- Hy-Line Brown floor brooding: 35-36°C days 0-3; 33-35°C days 4-7; 31-33°C days 8-14; 29-31°C days 15-21; 26-27°C days 22-28; 23-25°C days 29-35; 21°C days 36-42. Adults 18-25°C at 40-60% RH. Reduce brooding temperature 1°C for every 5 points of RH above 60%. **[full text]** — [Hy-Line Brown guide 2018](https://rasv.com.au/media/8310/hy-line-brown-management-guide-for-commercial-layers.pdf)
- Hy-Line says high mortality and large production losses are "readily evident" above 33°C, and rate of change and duration matter as well as the peak. **[full text]** — [Hy-Line heat stress update](https://www.hyline.com/Upload/Resources/TU%20HEAT%20ENG.pdf)
- Hens in a closed house with fans off: no panting at hen THI 25.3; about 40% panting near 29; all above about 30-31. A fast rise to THI 32 gave no deaths at 1 h and over 95% at 5 h; a slow rise to THI 31.2 killed none in 9 h. **[full text, earlier notes]** — [Kang et al. 2020](https://doi.org/10.3389/fvets.2020.568093)
- Kentucky extension is harsher: poultry survive only 20-30 minutes above 97°F (36°C) in still air. **[full text]** — [University of Kentucky](https://afs.mgcafe.uky.edu/poultry/chapter-7-emergency-ventilation). This conflicts with Kang and with ordinary Ibadan afternoons; treat it as a worst case for crowded, heavy birds with no airflow.

**Air speed**

| Bird | Limit or benefit | Source |
|---|---|---|
| Young chicks | Below 0.15 m/s at floor level | [Ross 2025](https://aviagen.com/assets/Tech_Center/Ross_Broiler/Aviagen-ROSS-Broiler-Handbook-EN.pdf) **[full text]** |
| Broilers under 14 days | "Do not use cooling fans in the first 14 days"; no air speed at chick level | [Cobb 2021](https://www.cobbgenetics.com/assets/Cobb-Files/Broiler-Guide_English-2021-min.pdf) **[full text]** |
| Broilers 4-7 weeks at constant 35°C, 60% RH | Best growth at 1.5-2.0 m/s; 0.5 and 1.0 m/s did worse. Body temperature did not differ between speeds | [Yahav et al. 2001](https://doi.org/10.1093/ps/80.6.724) **[abstract, PubMed]** |
| Broilers 3-7 weeks, 25-35-25°C daily cycle, 23°C dew point | 3 m/s beat 2 m/s, and both beat still air, for growth | [Dozier et al. 2005](https://doi.org/10.1093/ps/84.6.962) **[abstract, PubMed]** |
| Layers in open houses | At least 1.8-2.0 m/s in bird areas using stir fans | [Hy-Line](https://www.hyline.com/Upload/Resources/TU%20HEAT%20ENG.pdf) **[full text]** |

- According to PubMed records, these broiler trials show growth benefits, not proof of fewer deaths. A related trial at moderate temperature found no mortality effect. **[abstract]** — [Dozier et al. 2005b](https://doi.org/10.1093/ps/84.8.1328)
- Ross warns that a thermometer cannot see wind chill, so bird behaviour must be checked; more than 10% of birds panting means the flock may be too warm. **[full text]** — [Ross 2025](https://aviagen.com/assets/Tech_Center/Ross_Broiler/Aviagen-ROSS-Broiler-Handbook-EN.pdf)

**Air quality and humidity**

| Variable | Broilers | Layers |
|---|---|---|
| Ammonia | Ideal under 10 ppm; over 20 raises disease risk; over 25 may cut growth ([Ross](https://aviagen.com/assets/Tech_Center/Ross_Broiler/Aviagen-ROSS-Broiler-Handbook-EN.pdf)) | Under 25 ppm ([Hy-Line Brown](https://rasv.com.au/media/8310/hy-line-brown-management-guide-for-commercial-layers.pdf)) |
| CO2 | Under 3,000 ppm; over 3,500 causes ascites (Ross) | Under 5,000 ppm (Hy-Line) |
| Carbon monoxide | Under 10 ppm (Ross) | Under 50 ppm (Hy-Line) |
| Respirable dust | Under 3.4 mg/m3 ([Cobb](https://www.cobbgenetics.com/assets/Cobb-Files/Broiler-Guide_English-2021-min.pdf)) | None found |
| Humidity | 60-70% for first 3 days; 50-60% after brooding (Ross); under 65% (Cobb) | 40-60% (Hy-Line) |

All table entries **[full text]**.
- Broilers, 0-4 weeks: mortality 13.9% at 75 ppm ammonia versus 5.8% at 0 ppm; final weight down 6% at 50 ppm and 9% at 75 ppm. **[abstract, PubMed]** — [Miles et al. 2004](https://doi.org/10.1093/ps/83.10.1650)
- Hens over 20 weeks at 20 or 45 ppm: excess ammonia reduced egg production. **[abstract, PubMed]** — [Li et al. 2020](https://doi.org/10.3390/ani10122252)
- One southwest Nigerian deep-litter trial is reported to have measured 51.67-71.30 ppm. **[search only; journal site returned 503]** — [Lamidi & Osunade](https://journals.ug.edu.gh/index.php/wajae/article/view/2299)

### Inferences
- **Rank for survival [proposal]:** (1) air temperature with its rise rate, (2) air speed over birds, (3) humidity, (4) brooding warmth under 21 days, (5) water availability, (6) ammonia. CO2 and dust are last because an open pen exchanges air freely. The exception is brooding with charcoal, kerosene or gas behind closed curtains: carbon monoxide then endangers birds and people. Require a permanent high-level vent, and consider a CO alarm.
- **What air speed buys [own calc from Tao & Xin; values above 1.2 m/s are extrapolated].** Rows are Section 2 weather:

| Outdoor condition | THVI at 0.2 m/s | 0.5 | 1.0 | 1.2 | 1.5 |
|---|---|---|---|---|---|
| Typical peak 34.2°C, 47% RH | 36.1 | 34.2 | 32.9 | 32.6 | 32.1 |
| Design peak 37.2°C, 33% RH | 38.8 | 36.7 | 35.3 | 34.9 | 34.5 |
| Extreme 39.0°C, 24% RH | 40.3 | 38.2 | 36.7 | 36.3 | 35.8 |

  On the design day, near-still air puts heavy broilers in the emergency band after 2 h (limit 38). At 1.2-1.5 m/s they stay in the alert band. **Moving air at 1.5 m/s at bird height is the most valuable single function.** On the extreme day, air speed alone leaves little margin, so wetting or cooled air is also needed.

### Gaps
- No published THI limits for chicks, and none for local, acclimatised Nigerian birds.
- Tao & Xin full text not reached. Its birds were heavier (2.8 kg) than many Nigerian birds, so limits are probably cautious.
- No dose-response study of cold-brooding deaths was found; cold limits rest on breeder targets and farmer accounts in the earlier notes.

## 2. What outdoor weather must the system handle, and is there enough wind?

### Takeaway
Design for 37°C at about 33% RH, survive 39-40°C, and accept warm nights of 24-25°C. Wind does not give the 1.5 m/s birds need, and in calm midday hours it may not even carry away the heat from a bare metal roof. **Do not size cooling from NASA POWER temperatures: against station readings they were 3-4.5°C too low in the afternoon.**

### Cited Findings

**Method [own calc]**
- Hourly data for February-April 2015-2024 (893 days) at Ibadan (7.38N, 3.90E), Abeokuta (7.15N, 3.35E) and Akure (7.25N, 5.20E) from the [Open-Meteo archive API](https://archive-api.open-meteo.com/v1/archive) (reanalysis blend: weather model corrected with observations) and [NASA POWER hourly API](https://power.larc.nasa.gov/api/temporal/hourly/point) (MERRA-2 for temperature and wind, SYN1deg for sun). POWER times were shifted from UTC to local time.
- Checked against [NOAA daily station summaries](https://www.ncei.noaa.gov/data/global-summary-of-the-day/access/) and [NOAA hourly station data](https://noaa-global-hourly-pds.s3.amazonaws.com/index.html) for Ibadan (65208) and Akure (65232). Stations report on few days: 186 at Ibadan and 165 at Akure out of about 893.
- Open-Meteo wind at 10 m was converted to 2 m with the standard short-grass formula (factor 0.75). Trees and buildings will reduce this further.

**Which data set is right?**

| Check against station, 13:00-16:00 | Ibadan (n=533) | Akure (n=346) |
|---|---|---|
| Open-Meteo temperature error | -0.4°C | -1.1°C |
| NASA POWER temperature error | -3.1°C | -3.7°C |

On days with a true recorded maximum, POWER's daily peak was 4.5°C low at Ibadan (121 days) and 4.0°C low at Akure (24 days). Open-Meteo was 0.8°C low at both. **[own calc]**

**February-April daily values, Open-Meteo [own calc]**

| Site | Median daily max | 95th percentile | 99th | Highest | Median night min | Coldest | Hours/day at or above 32 / 34 / 36°C |
|---|---|---|---|---|---|---|---|
| Ibadan | 34.2 | 37.1 | 37.9 | 39.0 | 24.2 | 17.5 | 4.2 / 2.1 / 0.6 |
| Abeokuta | 34.6 | 38.1 | 38.7 | 40.7 | 25.4 | 19.2 | 4.9 / 2.4 / 1.0 |
| Akure | 33.1 | 36.3 | 37.5 | 38.2 | 23.6 | 19.1 | 3.2 / 1.4 / 0.2 |

- Station readings agree on the peaks: Ibadan 95th percentile 37.5°C, highest 39.2°C; Akure 37.0 and 38.2°C.
- February is hottest and driest (mean Ibadan daily max 35.5°C). March and April are a little cooler but more humid. January and December are nearly as hot by day, with colder nights (minimum down to 15.5°C in December at Ibadan).

**Average day at Ibadan, February-April, Open-Meteo [own calc]**

| Hour | Temp °C | RH % | Sun W/m2 | Wind at 2 m, m/s |
|---|---|---|---|---|
| 03:00 | 24.5 | 93 | 0 | 1.3 |
| 06:00 | 24.2 | 93 | 0 | 1.3 |
| 09:00 | 26.9 | 78 | 208 | 1.7 |
| 12:00 | 32.0 | 53 | 687 | 1.3 |
| 14:00 | 33.4 | 47 | 747 | 1.3 |
| 16:00 | 32.7 | 50 | 517 | 1.7 |
| 18:00 | 30.2 | 61 | 166 | 2.0 |
| 21:00 | 26.6 | 81 | 0 | 2.2 |

- **Worst recorded day:** Ibadan, 14 February 2024. 39.0°C at 17:00, 24% RH, 36.8°C still at 18:00, wind at 2 m about 0.4-0.5 m/s from 12:00 to 14:00. It ended a three-day run averaging 38.7°C maximum. Useful as a replay test file.
- Rate of rise: 2.0°C/h at the 95th percentile, 2.6°C/h at the 99th.
- Hours per day above THI levels, outdoor air:

| Site | Broiler THI ≥29 / ≥31 / ≥33.7 | Hen THI ≥27.2 / ≥30 / ≥31 | Days with 4 h or more at hen THI ≥30 |
|---|---|---|---|
| Ibadan | 6.8 / 4.0 / 0.8 | 7.8 / 2.1 / 0.7 | 29% |
| Abeokuta | 8.2 / 4.8 / 1.3 | 10.0 / 3.3 / 1.4 | 50% |
| Akure | 5.6 / 2.9 / 0.3 | 6.0 / 0.8 / 0.1 | 9% |

**Wind: sources disagree on calm hours**

| Source | Finding |
|---|---|
| Open-Meteo | 2 m wind averages 1.2-1.5 m/s in the hottest hours; when it is 34°C or more, wind is under 1 m/s for 40-60% of hours and under 0.5 m/s for 12-24%. About 1 day in 4 has 2 or more near-calm hours |
| NASA POWER | Windiest mid-morning (about 2.2-2.5 m/s at 2 m, 09:00-10:00), 1.6-2.1 m/s from 12:00 to 16:00; weakest before dawn, and at 18:00 in Akure |
| Ibadan station (10 m mast) | Rarely calm by day: median 3.1 m/s for 13:00-16:00 |
| Akure station (10 m mast) | Reports calm in 20-30% of midday and afternoon readings, and 50-80% from 22:00 to 08:00 |

All **[own calc]**. Models average over many kilometres, so they hide local calm.

**Pen versus outside**
- Akure: naturally ventilated small pens showed no significant difference from outdoor mean temperature. Afternoon indoor maximum was 38.2-38.8°C against 38.4°C outdoors, and changing side-opening area by 58% made no significant difference. Only 10 birds per building; thermometers accurate to ±2°C. **[full text]** — [Jongbo 2024](https://periodicos.uem.br/ojs/index.php/ActaSciAnimSci/article/download/66396/751375157371)
- Akure, a separate small raised wire-floor building with a sloping aluminium-zinc roof, 25 days: mean afternoon temperature 30.6°C inside against 32.5°C outside, but with different sensor types inside and out (±0.5 and ±0.9°C). **[full text]** — [Jongbo 2020](https://seer.tupa.unesp.br/index.php/BIOENG/article/download/921/474/3289)
- Abeokuta open-sided broiler house, March-April: average THI 25.9 at 08:00, 30.6 at 14:00, 28.2 at 20:00, using a **different THI formula** from ours. **[full text]** — [Majekodunmi et al. 2022](https://pdfs.semanticscholar.org/429b/4315f17563bfbc80c5894fa74e9e0adb49d6.pdf)

### Inferences
- **Wind alone is not enough at midday [own calc].** Reference: 10 x 5 m pen, 500 birds, two open sides 10 x 1.5 m, mesh passing 80%, assumed opening effectiveness 0.25 (wind at an angle) to 0.55 (wind square on).

| Heat to remove (assumed 5 W sensible per bird, 55 m2 roof, 850 W/m2 sun, no insulation) | Total | Pen rise at 0.5 m/s outside wind | Pen rise at 1.0 m/s |
|---|---|---|---|
| Birds only (roof fully shaded or insulated) | 2.5 kW | 0.7-1.5°C | 0.3-0.7°C |
| Birds + white roof (absorbs 35%) | 6.3 kW | 1.7-3.7°C | 0.8-1.8°C |
| Birds + old rusted roof (absorbs 80%) | 11.1 kW | 3.0-6.5°C | 1.5-3.3°C |

  These are upper estimates: some roof heat leaves under the eaves or ridge without reaching birds, and buoyancy adds airflow. The ranking is the robust part: **the roof can add more heat than the birds, so treat the roof before buying fans.**
- Average indoor air speed from wind is only about 0.06-0.14 m/s at 0.5 m/s outside, and 0.2-0.4 m/s at 1.5 m/s outside. Fans are needed mainly to **move air over birds**.
- **Evaporative cooling has real potential at the peak [own calc].** Hot hours are dry: at 34°C and above, median RH is 29-40%. Air at 37.2°C and 33% RH has a wet bulb of 24.6°C, so a pad at 60-75% effectiveness could deliver 28-30°C air. On the typical 34.2°C, 47% day it gives 27.5-29°C.
- Night wetting is pointless and harmful: RH is about 88-93%.
- Chick heating is needed on most nights: a 7-day chick needs about 28-30°C against a median night minimum of 24-25°C, so a gap of 4-6°C, or 10-13°C on the coldest nights.

### Gaps
- Abeokuta has almost no recent station data (1 usable day), so its figures rest on the model alone.
- No measured wind at 2 m or inside a commercial Nigerian pen found. A one-month logger on a real farm would settle it.
- Roof heat gain above is calculated, not measured. The two Akure studies found pens no hotter than outside, but both were tiny buildings, so they may not represent a full 500-bird pen. No southwest roof-material trial was opened; measure this first in the test pen.

## 3. What does a typical small Nigerian pen look like?

### Takeaway
Assume an open-sided, deep-litter, half-walled pen with wire mesh above and a metal roof. No survey with measured dimensions was found, so the reference pen below is an assumption to confirm by visiting 5-10 farms.

### Cited Findings
- Survey of 250 small and medium farmers in five of the six southwest states: deep litter 48.6%, battery cages 44.6%, few movable boxes or hutches. The paper describes deep litter as 3-4 birds/m2. Pens usually have concrete floors with wooden walls covered in wire net, or are concrete or block buildings. Mean starting layer stock was 226. **[full text, tables partly read]** — [Korean J. Poultry Science 2017](https://koreascience.or.kr/article/JAKO201708034060206.pdf)
- Federal University of Agriculture, Abeokuta (FUNAAB) training slides: pen height 8-10 ft (2.4-3.0 m), whitewash the roof with lime, and cut stocking density by 10% in hot weather. **[full text]** — [FUNAAB](https://funaab.edu.ng/wp-content/uploads/2013/03/WEBO%20Poultry.pdf)
- FAO tropical guide: low masonry walls with mesh above, up to 9 m wide, 18 mm mesh, roof overhang 500 mm or more, ridge vent for layer houses. Example: a drawing for 130 layers or 350 broilers, with 0.8 m masonry and 1.2 m of chicken wire above. Deep-litter layers 3-4 birds/m2 (low) to 5-7 (high). **[full text]** — [FAO Rural Structures, ch. 10](https://www.fao.org/4/i2433e/i2433e07.pdf)
- Broiler density for hot climates, open-sided house with poor control: at most 20-25 kg/m2, and 16-18 kg/m2 at the hottest time. Eaves at least 2.5 m, width 9-12 m, long axis east-west. **[full text]** — [Ross 2025](https://aviagen.com/assets/Tech_Center/Ross_Broiler/Aviagen-ROSS-Broiler-Handbook-EN.pdf). Cobb allows 30 kg/m2 in an open-sided house **with stir fans**. **[full text]** — [Cobb 2021](https://www.cobbgenetics.com/assets/Cobb-Files/Broiler-Guide_English-2021-min.pdf)
- A Nigerian trial (north-central, not southwest) compared 8.3, 11.1 and 14.3 broilers/m2 and found the highest density most profitable. **[abstract, PubMed]** — [Yakubu et al. 2010](https://doi.org/10.1007/s11250-009-9479-4). This conflicts with the breeders' hot-season advice; the trial was 28 days and its season was not stated in the abstract.
- A Nigerian web guide calls open-sided houses with wire mesh walls common. **[full text; weak source]** — [NaijaSabi](https://naijasabi.com.ng/poultry-farming-nigeria-2026-how-to-start-startup-cost-profit/)
- Curtains: fasten at the bottom and open from the top down so wind does not hit birds directly; for days 3-5 open the top no more than 1 m; open the bottom only when birds are hot. **[full text]** — [Ross 2025](https://aviagen.com/assets/Tech_Center/Ross_Broiler/Aviagen-ROSS-Broiler-Handbook-EN.pdf)

### Inferences
**Reference pens for design and test [proposal]**

| Item | 100 birds | 500 birds | 1,000 birds |
|---|---|---|---|
| Floor for broilers at 8-10/m2 | 10-12 m2 | 50-63 m2 | 100-125 m2 |
| Floor for layers at 4-5/m2 | 20-25 m2 | 100-125 m2 | 200-250 m2 |
| Example plan | 4 x 3 m | 10 x 6 m | 18 x 7 m |

- At 2 kg, the Ross hot-season limit of 16-18 kg/m2 means 8-9 broilers/m2, not the common "10 per m2".
- Assume dwarf wall 0.6-0.9 m, mesh above, eaves 2.0-2.7 m, uninsulated metal roof, tarpaulin curtain or none. **The dwarf wall shelters floor birds from wind**, so test air speed at 0.1-0.3 m above litter, not at chest height.

### Gaps
- No measured survey of wall height, roof material, orientation or curtain use on farms under 1,000 birds.

## 4. Are cheap sensors accurate and durable enough, and can cheap ammonia sensing be trusted?

### Takeaway
Cheap temperature and humidity sensors are good enough if there are at least two, protected and checked monthly. Cheap ammonia sensors (MQ-135, MQ-137) are not trustworthy enough to control anything or raise a life-safety alarm.

### Cited Findings

| Sensor | Datasheet accuracy | Datasheet drift and warnings |
|---|---|---|
| DHT22 | ±0.5°C; ±2% RH, maximum ±5% | ±0.5% RH/year; chemical vapour may degrade it. [Datasheet](https://cdn.sparkfun.com/assets/f/7/d/9/c/DHT22.pdf) **[full text]** |
| SHT31 | ±0.3°C; ±2% RH typical | Under 0.25% RH/year typical; best at 20-80% RH; drift can be higher with vapours. [Datasheet](https://cdn-shop.adafruit.com/product-files/2857/Sensirion_Humidity_SHT3x_Datasheet_digital-767294.pdf) **[full text]** |
| AHT20 | About ±2% RH **[search only]** | Long exposure to concentrated chemical vapour causes drift. [Datasheet](https://cdn-learn.adafruit.com/assets/assets/000/091/676/original/AHT20-datasheet-2020-4-16.pdf) **[full text]** |
| MQ-135 | Ammonia range 10-300 ppm | Preheat over 24 h; responds to several gases, including alcohol, benzene, smoke and CO2; shifts with temperature and humidity. [Datasheet](https://www.olimex.com/Products/Components/Sensors/Gas/SNS-MQ135/resources/SNS-MQ135.pdf) **[full text]** |

- A DHT22 ran inside a small Akure poultry building at 0.6 m above the floor for 25 days, logged hourly. Durability was not assessed. **[full text]** — [Jongbo et al. 2020](https://seer.tupa.unesp.br/index.php/BIOENG/article/download/921/474/3289)
- **MQ-137, laboratory:** the average of three sensors was within 1.4% of a reference analyser at 65 ppm over six hours of steady temperature and 15% RH. But over six weeks the readings were "very susceptible" to humidity and needed recalibration **twice a day**, even at a low 11-37% RH. **[full text, PubMed Central]** — [Ammonia generation study 2021](https://doi.org/10.3390/s21196664)
- An Egyptian controller paper reports R2 of 0.988 for MQ-137 over 5-95 ppm, but it was laboratory-only, gave no flock results, and has internal inconsistencies. **[full text via page reader]** — [Sci. Reports 2025](https://doi.org/10.1038/s41598-025-17074-2)
- Even purpose-made ammonia sensors struggle: six were tested against a reference at an outdoor site simulating poultry-house emissions, and the authors conclude such sensors "are not yet ready for routine use". Those were sub-ppm levels, lower than inside a pen. **[full text, abstract and introduction read]** — [ACS Omega 2026](https://doi.org/10.1021/acsomega.5c07873)
- Placement: put sensors at bird height, away from heat sources, in the cooler part near side walls. Record a min/max thermometer beside the sensor daily; readings should stay within 2°C of target. Sensors can be calibrated in a container of water against an accurate thermometer. **[full text]** — [Cobb 2021](https://www.cobbgenetics.com/assets/Cobb-Files/Broiler-Guide_English-2021-min.pdf)
- Ammonia can be smelled at 20 ppm or above. **[full text]** — [Ross 2025](https://aviagen.com/assets/Tech_Center/Ross_Broiler/Aviagen-ROSS-Broiler-Handbook-EN.pdf)

### Inferences
- **Effect on decisions [own calc]:** at 36°C and 40% RH, a DHT22 at its worst (+0.5°C, +5% RH) shifts hen THI by 0.9 and broiler THI by 0.65. An SHT31 at typical error shifts them by 0.46 and 0.36. Both are workable against control steps of 1.5-2, but only just for the DHT22.
- Broiler control barely needs humidity: a 10-point RH error moves broiler THI by only 0.3. If the humidity sensor fails, the system can run on temperature alone.
- **Recommendation [proposal]:** two SHT31-type sensors in the bird zone plus one cheap waterproof temperature probe (DS18B20 type) as an independent check. Shield from sun, spray and pecking; use a breathable filter cap. Mount at 0.3 m for floor birds, 0.05-0.1 m for chicks. Treat sensors as yearly consumables.
- Calibration: ice-water check for the sealed probe only (never dip a humidity sensor); salt-jar check at about 75% RH (sealed container with damp table salt) for humidity; replace if off by more than 1°C or 7% RH.
- For ammonia: fixed minimum ventilation, weekly litter check, and a "can you smell it at bird height?" question. The nose test is weak because people adapt to the smell, and 20 ppm is already double the ideal.

### Gaps
- No controlled long-term test of DHT22, SHT31 or AHT20 in a dusty, ammonia-rich poultry house was found. Service life is unknown; run a side-by-side trial.
- A Penn State comparison of ammonia instruments in poultry houses could not be opened (403).

## 5. How should control decide, and how must it fail safely?

### Takeaway
Use simple staged thresholds with hysteresis (a gap between switch-on and switch-off), set by bird age. Fuzzy control is not justified by field evidence. Failures kill faster than imperfect control, so airflow must default to on and curtains to open without power, except during brooding.

### Cited Findings
**Published strategies**
- Staged fans for naturally ventilated broiler houses: first fan group 2°C above set point, second group at 4°C, foggers at 6°C. Example table: at 35 days, fans at 22 and 24°C, foggers at 27 and 29°C. **[full text]** — [Cobb 2021](https://www.cobbgenetics.com/assets/Cobb-Files/Broiler-Guide_English-2021-min.pdf)
- Layers: run foggers 2 minutes in every 10; run fans all night to extend cooling; foggers in humid evenings may **increase** heat stress. **[full text]** — [Hy-Line](https://www.hyline.com/Upload/Resources/TU%20HEAT%20ENG.pdf)
- Lift feed six hours before the hottest part of the day. **[full text]** — [Cobb 2021](https://www.cobbgenetics.com/assets/Cobb-Files/Broiler-Guide_English-2021-min.pdf). Earlier notes found mixed evidence that fasting cuts deaths.
- A 2020 fuzzy-PID study in a poultry house reports temperature error of 0.8°C against 1.16°C for fuzzy and 2.09°C for on/off control. **[search only]** — [Heliyon 2020](https://doaj.org/article/ea746853e62e4539ab6d46e51a184bd0)
- A Brazilian low-cost fuzzy controller for broilers achieved "98% accuracy", but that is agreement with its own MATLAB model. No live-flock trial or on/off comparison was run. **[full text via page reader]** — [Brazilian fuzzy controller paper](https://www.scielo.br/j/aabc/a/NwKF3Z96MtDWBKfnNLgRFyh/?lang=en)
- Prediction: earlier notes found no validated multi-hour forecast for an open-sided poultry pen in Africa.

**Failure and backup practice**
- Controllers "sooner or later they WILL fail". Minimum backup: override thermostats on fans, curtain drops with thermostats, and an alarm. Every year some growers lose every bird when a storm trips the main breaker and curtain drops are not connected. **[full text]** — [Auburn University](https://ssl.acesag.auburn.edu/poultryventilation/documents/QAControllers.pdf)
- A thermostat alone is not fail-safe. Fail-safe means contacts are *held open* by a healthy controller and close if it dies. Curtains that drop on power loss are fail-safe, but should ignore a brief flicker. Buy the simplest system possible. **[full text]** — [Auburn University](https://ssl.acesag.auburn.edu/poultryventilation/documents/QAControllers.pdf)
- Watch for out-of-range and frozen sensor values, use a watchdog timer, and have an alarm independent of the controller. Curtain releases must be adjusted and tested regularly. **[full text]** — [University of Kentucky](https://afs.mgcafe.uky.edu/poultry/chapter-11-backup-systems)
- Alarm when mains power is lost, and test regularly. **[full text]** — [University of Kentucky](https://afs.mgcafe.uky.edu/poultry/chapter-7-emergency-ventilation)

### Inferences

**Proposed stages for grown birds [proposal; tune on site]**

| Stage | Broilers from 21 days (broiler THI) | Layers (hen THI) | Action |
|---|---|---|---|
| 0 Comfort | Below set point + 2 | Below 25 | Curtains open; minimum air |
| 1 Warm | Set point + 2 | 25 | Fans low; curtains fully open |
| 2 Hot | Set point + 4, or 29 | 27 | Fans full (1.5 m/s at birds) |
| 3 Very hot | 31 | 29 | Add wetting or pad, only if air is dry enough |
| 4 Emergency | 33.7, or rise over 3°C/h above 32°C | 31 | Everything on; siren and call/SMS |

- Step down only after THI falls 1.0-1.5 below the switch-on level for 5-10 minutes; minimum fan run 5 minutes. This prevents rapid switching from sensor error.
- Hen levels here are deliberately higher than the 20.1-27.2 set in the current firmware. Outdoor hen THI passes 27.2 for 6-10 h on an average hot-season day, so an emergency siren there would sound daily and be ignored. Panting and death data (Kang) support alarming nearer 30-31. **Get a vet to review this change.**
- **Wetting interlock:** allow only when RH is below 65%, dry bulb is at least 6°C above wet bulb, fans are proven running, and age is over 21 days. Pulse 2 min in 10. Lock out after 18:00-19:00 or when litter is wet.
- **Chick mode (days 0-14):** heat is primary; cooling fans locked out; warm-side curtain opening only. Alarm if chick-level air is 3°C below target for 15 minutes or 4°C above.
- **Useful prediction is simple:** a morning forecast rule ("max 36°C or more today: lift feed by 09:00-10:00, fill water, check battery") plus the °C-per-hour rule. No machine learning needed.

**Failure modes and required response [proposal, built on the sources above]**

| Failure | Why it kills | Required default |
|---|---|---|
| Sensor dead, frozen or out of range | Fans never start | Use second sensor; if two disagree by over 2°C use the hotter for grown birds and alarm; none valid = fans on 08:00-22:00 |
| Controller crash | Fans stay off | Normally closed relay runs fans; watchdog reset; plain mechanical thermostat in parallel, set near 32°C |
| Mains or battery loss | Still air in a full pen | Battery for critical fans; low-battery alarm at 40%; curtains open by gravity |
| Curtain stuck closed | Heat and gas build-up | Weight-opened curtain with manual release; end-of-travel switch; timeout alarm |
| Curtain drops on chicks at night | Chilling and piling | Chick-mode pin holds curtain partly closed, leaving a permanent top vent |
| Over-wetting | Wet litter, ammonia, humid air | Timer cut-off in hardware, small tank that limits daily water, normally closed valve |
| Fan jammed or dusty | Controller thinks it is cooling | Fan current or speed check; weekly cleaning |
| Alarm not received | Nobody acts | Local siren first; SMS or call second; daily "I am alive" message |
| Heater stuck on or fire | Overheating, carbon monoxide, burned house | Independent over-temperature cut-out; guarded heater; top vent |

### Gaps
- No field trial in a small open-sided tropical house compared on/off, staged and fuzzy control with bird outcomes.
- No statistics on which failure is most common in Nigeria.

## 6. How much electricity can the system count on?

### Takeaway
Assume the grid is absent at the hottest hour. Grid hours range from a promised 20 a day to 4 or fewer. Solar suits the load because heat and sun coincide: use 4.0 kWh/m2/day for sizing and 5.1 as the average.

### Cited Findings
- Minimum promised hours by service band: A 20, B 16, C 12, D 8, E 4. **[full text]** — [NERC Annual Report 2025](https://nerc.gov.ng/wp-content/uploads/2026/08/2025-Annual-Report_Pub.pdf)
- Ibadan Electricity Distribution (Oyo, Ogun, Osun, Kwara and nearby), 2025 commitment list: 389 feeders, of which A 116, B 76, C 38, D 67, E 92. So **41% are promised 8 hours or less. [own count from full text]** — [NERC order NERC/2025/063](https://nerc.gov.ng/wp-content/uploads/2025/08/IBEDC_July_2025_063.pdf)
- September 2026 list, Oyo, Ogun and Osun only: A 68, B 51, C 42, D 84, E 73 of 318 lines counted, so **49% in bands D and E**. Entries that wrap over two lines were missed, so this is approximate. **[own count from full text]** — [NERC energy cap, Sept 2026](https://nerc.gov.ng/wp-content/uploads/2026/09/IBEDC-Monthly-Energy-Cap-September-2026.pdf)
- Promises are missed: seven Band A feeders averaged 18.3-19.8 h in May 2025, and others were downgraded, one directly to Band E. Measured averages for five upgraded or new feeders ran from 12.8 to 21.1 h. **[full text]** — [NERC order NERC/2025/063](https://nerc.gov.ng/wp-content/uploads/2025/08/IBEDC_July_2025_063.pdf)
- One total grid collapse (23 January 2026, 12:40) and one partial (27 January) in early 2026. **[full text]** — [NERC Q1 2026](https://nerc.gov.ng/wp-content/uploads/2026/07/2026_Q1-Report.pdf)
- Solar energy on a flat surface, 2015-2024 **[own calc]**:

| Site | February | March | April | Low day (10th percentile, Feb-Apr) | August average |
|---|---|---|---|---|---|
| Ibadan (Open-Meteo) | 5.48 | 4.99 | 4.98 | 3.97 | 3.94 |
| Abeokuta (Open-Meteo) | 5.40 | 4.97 | 5.00 | 4.03 | 3.94 |
| Akure (Open-Meteo) | 5.53 | 4.89 | 4.89 | 3.85 | 3.92 |

  Units kWh/m2/day. NASA POWER gives 4.9-5.15 for the same months, so the two agree on sun even though they disagree on temperature. — [Open-Meteo](https://archive-api.open-meteo.com/v1/archive), [NASA POWER](https://power.larc.nasa.gov/api/temporal/hourly/point)

### Inferences
- **Sizing rule [own calc]:** each 100 W of panel gives about 260 Wh/day usable on a low day (4.0 h x 65% system efficiency) and 330 Wh on an average day.
- Example: 100 W of DC fans for 10 h plus 2 W of control for 24 h is about 1,050 Wh/day, needing about 400 W of panel on a low day. Carrying 100 W from 17:00 to 22:00 needs 500 Wh usable, or about 625 Wh of lithium battery at 80% discharge.
- Heat outlasts sun: on the worst day it was still 36.8°C at 18:00 with almost no sun. The battery must cover at least 17:00-21:00.
- Electric brooding from solar is unrealistic at this cost; use gas or charcoal, or insulated brooder boxes, with electronics only monitoring.

### Gaps
- No published actual average hours for Bands B-E, or for outages by hour of day. Akure (Ondo) is served by a different company (Benin Electricity); its feeders were not counted.

## 7. How can a team without birds prove the system works?

### Takeaway
Yes, credibly: use two matched pens (one with the system, one without), heated dummy birds, smoke, an air-speed grid and deliberate fault injection. This proves the environment and the safety behaviour. It cannot prove fewer deaths; say so openly.

### Cited Findings
- Heated bodies are an accepted method: a Danish project built heated cylinders as artificial pigs and poultry and measured heat loss in a wind tunnel. **[full text; draft mid-term report]** — [Aarhus University](https://tidsskrift.dk/cae/article/download/21122/18623/48173)
- Biologists used a heated model starling in a wind tunnel, adjusting its heaters so surface temperature matched a live bird, and inferred heat loss from electrical power. **[full text, methods read]** — [Ward et al.](https://blog.espci.fr/marcfermigier/files/2017/04/1589.full_.pdf)
- Air-speed grid precedent: 275 points through a cage space, each averaged over 1 minute from 30 samples with a hot-wire probe, used to validate a computer airflow model. **[full text]** — [Vilela et al. 2019](https://doi.org/10.15159/AR.19.108)
- For tunnel houses, Ross advises measuring air speed at three or four points across the width, and re-checking bird behaviour 15-20 minutes after any ventilation change. **[full text]** — [Ross 2025](https://aviagen.com/assets/Tech_Center/Ross_Broiler/Aviagen-ROSS-Broiler-Handbook-EN.pdf)

### Inferences

**Dummy bird recipe [proposal].** A sealed 2 litre bottle of water with a resistor inside, wrapped in light cloth, one probe in the water. Two uses:
1. *Heat load:* set the pen's total power to match the flock. A 2 kg broiler gives very roughly 15-18 W in total, of which only about 3-9 W warms the air in hot conditions; the rest leaves as moisture. **[own calc from CIGR 2002 equations recalled from memory; the source was not opened, so check before use]** Use 5 W each, and a pan of warm water or a small humidifier for moisture.
2. *Cooling meter:* hold the water at 41°C and record the watts needed. More watts means the pen removes more heat. This captures air speed, radiant roof heat and air temperature in one number. Warn that dummies do not pant, move or huddle.

Use real physical bulk (bottles at true density) because birds block air near the floor. Fifty dummies in a full-density 5-6 m2 patch, with plain blocks elsewhere, is cheaper than 500.

**Test plan**

| Test | How | Pass mark [proposal] |
|---|---|---|
| Air-speed grid | 1 m grid at 0.15 m height, 1 min per point, hot-wire meter, outside wind under 0.5 m/s | Mean 1.5 m/s or more in the occupied zone; 90% of points at 0.7 m/s or more |
| Chick draught | Same grid in chick mode | All points under 0.15 m/s |
| Smoke | Incense or smoke pellet; film from the side | No dead zones over 1 m2; clears within 2 min |
| Heat performance | Side-by-side pens, 14 or more hot days, dummies on, swap roles halfway | Treated roof, fans only: pen no more than 1°C above shaded outdoor air. With wetting: at least 4°C cooler air at the birds when outside is 35°C or more and RH 40% or less |
| Cooling benefit | Dummy watts, system on versus off | At least 25% more heat removed at the same outdoor conditions |
| Radiant heat | Black-painted ball with thermometer, under roof | Black-ball temperature within 3°C of air |
| Replay | Feed 14 February 2024 hourly data into the controller | Every stage triggers correctly; no rapid cycling |
| Fault injection | Unplug sensor, freeze its value, kill controller, cut power, jam curtain, stop fan, hold valve open | Safe state within 60 s; alarm within 2 min; 20 of 20 trials |
| Power endurance | Two low-sun days in a row (cover part of the panel) | Critical fans never drop between 11:00 and 21:00 |
| Sensor ageing | Sensors in a box with used litter, against a clean reference, 6-8 weeks | Drift under 1°C and 7% RH |

- **Most convincing measurements:** (1) paired difference in broiler or hen THI and air speed at bird height during the hottest three hours, reported with uncertainty; (2) hours per day above danger level, with and without; (3) fault-test pass rate; (4) energy and water used per day.
- Test in real heat: February-March is best. Late December is also hot by day (mean maximum 33-35°C) and dry.
- Final claim allowed: "keeps the bird zone below X for Y% of hot hours". A supervised pilot with a vet, ethical approval and an ordinary flock is needed for any mortality claim.

### Gaps
- A search summary says an empty broiler shed (not Nigerian; mechanically controlled inlets) had 0.30-0.40 m/s at animal level but 0.10-0.20 m/s with birds in it. If right, empty-pen tests **overstate** airflow. **[search only; paper not opened, no link recorded]**
- No standard test protocol for open-sided pen cooling using dummy chickens was found; ours is assembled from related methods.

## 8. What should the team design to and test against?

### Takeaway
The specification below condenses Sections 1-7. "Must" items protect life; "should" items improve performance; "leave out" items save cost.

### Cited Findings
- Sources for each limit are in the sections named in the "Basis" column. The most load-bearing are [Ross 2025](https://aviagen.com/assets/Tech_Center/Ross_Broiler/Aviagen-ROSS-Broiler-Handbook-EN.pdf), [Cobb 2021](https://www.cobbgenetics.com/assets/Cobb-Files/Broiler-Guide_English-2021-min.pdf), [Hy-Line](https://www.hyline.com/Upload/Resources/TU%20HEAT%20ENG.pdf), [Tao & Xin 2003](https://agris.fao.org/search/en/records/65df49616eef00c2cea25a05) and [Auburn](https://ssl.acesag.auburn.edu/poultryventilation/documents/QAControllers.pdf).

### Inferences
**Specification [proposal]**

| ID | Requirement | Level | Basis |
|---|---|---|---|
| R1 | Work at full performance at 37°C, 33% RH, 850 W/m2 sun, 0.5 m/s wind; survive 40°C, 20% RH | Must | §2 |
| R2 | Deliver a mean of 1.5 m/s at 0.15-0.3 m height over grown birds, independent of wind | Must | §1 |
| R3 | Keep air under 0.15 m/s on chicks to day 14; cooling fans locked out | Must | §1 |
| R4 | Hold chick-level air within ±2°C of the age target when outside is 17°C | Must for brooding farms | §1, §2 |
| R5 | Keep pen air within 1°C of shaded outdoor air without wetting. Needs a reflective or shaded roof as well as airflow; relax to 2°C if early tests show 1°C is unaffordable | Must | §2 |
| R6 | Lower air at the birds by 4°C or more when outside is 35°C or more and RH 40% or less | Should | §2 |
| R7 | Never wet when RH is 65% or more, at night, or without fans running | Must | §5 |
| R8 | Two or more temperature/RH sensors plus one independent probe; ±0.5°C and ±5% RH after calibration | Must | §4 |
| R9 | Staged control by age and bird type, with hysteresis of 1-1.5 THI units | Must | §5 |
| R10 | Any single failure leaves grown birds ventilated and chicks warm, within 60 s | Must | §5 |
| R11 | Independent local siren; phone alert second | Must | §5 |
| R12 | Run critical fans 11:00-21:00 with no grid, on a 4.0 kWh/m2 solar day | Must | §6 |
| R13 | Full manual operation of curtains, fans and water by one person without tools | Must | §5 |
| R14 | Density guidance: 16-18 kg/m2 for broilers in hottest months | Should | §3 |
| R15 | Ammonia: minimum ventilation and weekly litter/smell check; no MQ sensor in control | Must | §4 |
| R16 | Leave out CO2 and dust sensors, fuzzy logic and machine learning in version 1 | Leave out | §1, §5 |

- **Smallest useful system:** open sides plus reflective or whitewashed roof, slow bird-level fans on solar with a small battery, two sensors, a thermostat bypass and a siren. Automatic curtains and wetting come second.

### Gaps
- Pass marks are engineering proposals and need review by a poultry vet and an agricultural engineer.
- Costs were outside this assignment.
