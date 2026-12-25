# Cooling principles for a low-cost bird-level cooler (100 birds, 4 x 3 m open-sided pen, southwest Nigeria)

**Labels.** [FT] = I opened the full text and read the relevant parts. [AB] = abstract only. [SS] = search summary only. [CALC] = my own calculation. Naira converted at ₦1,396.49 = $1 ([Techeconomy, 15 Dec 2026](https://techeconomy.ng/dollar-to-naira-exchange-rate-today-december-15-2026)).

**Shared basis for my calculations.** Air pressure 98.9 kPa. Intake flow 0.15 m³/s. "ET" is the bird heat index already used in the earlier project notes: ET = 0.794 Tdb + 0.25 Twb + 0.70 − 0.15 (41 − Tdb)(V − 0.2), from the [Bjerg review](https://intechopen.com/chapters/58495). ET leaves out wet litter, so it flatters wet-air cooling at high humidity.

## 1. Direct evaporative cooling: which pad material and shape works?

### Takeaway
Direct evaporation is the cheapest and strongest dry-afternoon option: about 8.5 °C drop and 1.4 kW from 0.15 m³/s at 36 °C and 40% humidity. Thin air gaps matter more than the material, so wide decorative clay tubes look good but cool weakly.

### Cited Findings
- **Best local field evidence (Akure, southwest Nigeria, February).** Pads 3 cm thick; ambient humidity 28–80%, air up to 45 °C. Efficiency at 4.5 m/s was 0.49–0.62 for jute, 0.53–0.73 for palm mesocarp fibre and 0.53–0.78 for charcoal. Jute averaged 78.6% at 4.0 m/s. Water loss was 1.37–2.61 × 10⁻³ kg/s (4.9–9.4 L/h). Fans used 0.06 kW and the pump 0.075 kW. Average COP was 8.5–23.4. It cost ₦53,500 ($89) at 2022 prices. The authors warn that performance falls at high humidity and advise dry-month use only. [FT] [Ndukwu et al. 2022](https://uhra.herts.ac.uk/id/eprint/9967/2/1_s2.0_S2772427122001012_main.pdf)
- **Palm fruit fibre.** Average drop 6.6–8.2 °C, average efficiency 56–65%. The quoted pressure loss (5.3–7.6 Pa/m) is an equation result and looks too low to rely on. [FT] [Ndukwu et al.](https://uhra.herts.ac.uk/id/eprint/10543/1/Accepted_Manuscript.pdf)
- **Pressure drop, wind tunnel, 0.1 m pads.** Cellulose: 1.2 Pa at 0.5 m/s and low water, up to 32.3 Pa at 3.5 m/s and high water. Brick chips, coconut shell and fine pumice: over 20 Pa even at the lowest speed. Published efficiency ranges: coir 51–93%, luffa 55–74%. [FT] [Obando Vega et al. 2022](https://flore.unifi.it/retrieve/e398c381-a5aa-179a-e053-3705fe0a4cff/applsci-12-00077_compressed%20%281%29.pdf). The jute range of 57–87% from the same table is [SS].
- **Round clay pipes, 7 cm diameter, 40 cm long.** At 1 m/s, staggered: 11, 9 and 7 °C drop at 5, 10 and 15 cm spacing. Best effectiveness was only 45% (aligned) and 53% (staggered). The abstract gives a different speed for the 53% figure than the text. [FT] [Ramkumar & Ragupathy 2017](https://dergipark.org.tr/en/download/article-file/284407)
- **Flat terracotta tube cooler, measured.** Drop 5.9–15.7 °C and outlet humidity 52–95%, but only **62 W** of cooling and COP 3.3–5.6. Effectiveness up to 1.11 came from about 18 °C water, not from the clay alone. [AB] [Zoungrana et al. 2024](https://doi.org/10.9734/psij/2024/v28i5850)
- **Terracotta tube model by the same group.** Smaller and flatter tubes cool better. Flattening a 15 mm, 0.6 m tube from ratio 1 to 4 raised effectiveness from 60% to 71%. Doubling air speed from 1 to 2 m/s cut effectiveness by 20% but raised cooling by 92%. It was checked against another model, not an experiment. [FT] [Zoungrana et al. 2025](https://www.scirp.org/pdf/ojapps2025151_222312932.pdf)
- **"Argiclim" clay plates, Burkina Faso.** Claims 94% effectiveness and 44 → 29 °C with three 18 × 18 cm plates at 2 cm gaps. [FT] [Cisse et al. 2026](https://research-advances.org/index.php/IRAJAS/article/download/2026/1466). **I would not design on this figure**; see Inferences.
- **Clay with rice husk.** 85% clay and 15% rice husk fired at 900 °C gave about 36.8% porosity and over 2 MPa bending strength. The prototype reached 11.6 °C drop and 0.82 effectiveness. [AB] [2025 study](https://doi.org/10.1080/19397038.2025.2573279)
- **Student "beehive" clay-cone window cooler.** 1 × 1.2 m frame, 20 W pump, 40 L lasting 3–4 h with 5 L leakage, 3.2–6.9 °C daily average difference. No humidity or airflow data, and some readings are implausible. [FT] [Kushtagi 2025](https://journal.ijresm.com/index.php/ijresm/article/download/3196/3251)
- **CoolAnt terracotta cones.** Trade press reports 6–8 °C, while a ceramics society article credits a study with only 1.5 °C ambient drop. [SS] [MaterialDistrict](https://materialdistrict.com/article/terracotta-cones-air-conditioning), [American Ceramic Society](https://ceramics.org/ceramic-tech-today/terracotta-evaporative-cooling-systems/) (page blocked)

### Inferences
**Calculated performance** at 75% effectiveness, 0.15 m³/s [CALC]:

| Air in | Wet bulb | Air out | Cooling | Water evaporated |
|---|---|---|---|---|
| 38 °C, 32% | 24.1 °C | 27.6 °C, 75% | 1.75 kW | 2.6 L/h |
| 36 °C, 40% | 24.7 °C | 27.5 °C, 79% | 1.44 kW | 2.1 L/h |
| 34 °C, 56% | 26.5 °C | 28.4 °C, 86% | 0.96 kW | 1.4 L/h |
| 30 °C, 60% | 23.8 °C | 25.3 °C, 88% | 0.80 kW | 1.2 L/h |
| 28 °C, 80% | 25.2 °C | 25.9 °C, 94% | 0.36 kW | 0.5 L/h |
| 27 °C, 90% | 25.7 °C | 26.0 °C, 97% | 0.17 kW | 0.3 L/h |

Method: drop = 0.75 × (dry bulb − wet bulb); cooling = 0.15 × air density × 1.02 kJ/kg·K × drop; water = cooling ÷ 2,430 kJ/kg.

**Thin-gap design rule** [CALC]. For smooth wet plates with laminar flow, NTU = 4 × 7.54 × 0.0268 × L ÷ (ρ cp V (2s)²), effectiveness = 1 − e^(−NTU), and pressure loss = 12 μ L V ÷ s² plus about 0.2 Pa entry and exit loss at 0.5 m/s.

| Gap s | Depth L | Speed in gap | Effectiveness | Pressure loss |
|---|---|---|---|---|
| 6 mm | 150 mm | 0.5 m/s | 77% | about 0.7 Pa |
| 8 mm | 200 mm | 0.5 m/s | 67% | about 0.6 Pa |
| 10 mm | 200 mm | 0.5 m/s | 51% | about 0.4 Pa |
| 20 mm | 200 mm | 0.5 m/s | 16% | about 0.3 Pa |

- These are ideal values. Uneven gaps and dry patches will lower them; 55–70% is a more cautious first target for a handmade 6 mm cassette.
- The Argiclim claim conflicts with this. Its 2 cm gap and 18 cm length should give well under 40%, even allowing for entry turbulence. It also reports effectiveness rising with air speed, the opposite of the other studies. Loose water spray or sensor error could explain it.
- A 6 mm clay cassette for 0.15 m³/s needs about 0.3 m² open area, or 0.6 m² face with 6 mm plates. At 0.75 m wide and 0.8 m high that is about 67 plates, weighing roughly 80 kg. **Jute stretched on thin frames at the same 6 mm gap would be far lighter and cheaper**, with terracotta kept for a visible front grille.
- Approximate parts cost, without power supply: pump ₦9,500, 755 motor ₦8,200 or 25" DC fan ₦31,500 [SS], one plywood sheet ₦16,750 [SS], plus my allowance of ₦10,000–17,000 for tub, jute and fittings. Total **₦45,000–75,000 ($32–54)**. Item prices come from the project file `Affordable automated poultry pen design/parts_prices.md`.

### Gaps
- No naira price for cellulose pad, jute pad fabric or custom-fired clay plates.
- No measured pad life for jute, luffa or clay in Nigerian water and dust. Expect mould, sagging and salt clogging, but I found no trustworthy number of months.
- No test of a thin-gap terracotta or framed-jute cassette of this exact shape. It must be measured before any claim is made.

## 2. Indirect and dew-point (Maisotsenko) coolers: is dry cooling worth it?

### Takeaway
Not as the main cooler. Keeping the air dry is worth only about 0.6 °C of extra bird relief on a dry afternoon, while the core is larger, wastes a third of the air and still gives only about 2 °C at 28 °C and 80% humidity.

### Cited Findings
- **Direct against indirect in poultry houses (Egypt).** Direct: 9.59 °C drop, 2.4 kg birds, **1.2 kWh/day**, return 7.54 LE/kg. Indirect: 7.28 °C, 2.3 kg birds, **6 kWh/day**, 5.80 LE/kg. The authors recommend direct cooling for small rural farmers. [AB] [2020 study](https://doi.org/10.21608/zjar.2020.110328)
- **Lab-scale comparison for poultry (Multan, Pakistan).** Temperature drops for direct / indirect / Maisotsenko: June (38 °C, 44%) 7 / 5 / 9.5 °C; July (37.5 °C, 66%) 5.5 / 4.5 / 7 °C. No airflow or power is given, and the July Maisotsenko value sits almost at the physical limit. [FT] [Shahzad et al. 2021](https://www.mdpi.com/2071-1050/13/5/2836). An earlier paper reports performance falling in the monsoon. [FT] [Raza et al. 2020](https://www.mdpi.com/2076-3417/10/13/4445)
- **Commercial Maisotsenko unit.** 27.2 °C, 36% air left at 16.6 °C, giving 10.71 kW for 573 W. Best working-air share was about one third. Performance "degrades significantly above ~60% RH". [FT, preprint] [Usama et al.](https://engrxiv.org/preprint/download/7724/12570/10868)
- **Simple corrugated aluminium core with glued charcoal.** 40 °C, 10% air left at 21.3–24.5 °C at 35 m³/h. [FT] [Muscio et al. 2023](https://iris.unimore.it//retrieve/handle/11380/1314929/757598/1-s2.0-S1359431123009730-main.pdf)
- **3D-printed gyroid core.** Up to 90% wet-bulb effectiveness, but ordinary straight channels had 2–5 times better COP in milder weather because of lower pressure loss. Water also blocked some channels. [FT] [Morselli et al. 2025](https://iris.unimore.it//retrieve/handle/11380/1390448/941030/1-s2.0-S1359431125014000-main.pdf)
- **Plastic plate exchanger (IIT Bombay).** Modelled: 38.5 → 27 °C, 0.5 kW, COP 39.9. An earlier aluminium unit was measured at 44.2 → 31.8 °C, 0.46 kW, COP 12.5. [AB] [Purdue 2026](https://docs.lib.purdue.edu/herrickconf/2026/iracc/105)
- **Drinking-straw dew-point cooler (Erbil thesis).** Claimed 53 → 18.9 °C and COP 28–66. [SS]; the source link no longer works. Hot-humid Thai tests reported 92–114% wet-bulb effectiveness. [SS] [Riangvilaikul & Kumar 2010](https://doi.org/10.1016/j.enbuild.2009.10.034)

### Inferences
[CALC] Per 0.15 m³/s of intake air. Assumed 55% wet-bulb effectiveness for a scratch-built indirect core; 55% dew-point effectiveness and one third of the air thrown away for Maisotsenko.

| Air in | Direct pad | Plate indirect | Maisotsenko (0.10 m³/s delivered) |
|---|---|---|---|
| 36 °C, 40% | 8.5 °C, 1.44 kW, 79% RH | 6.2 °C, 1.05 kW, 57% RH | 8.6 °C, 0.97 kW, 65% RH |
| 34 °C, 56% | 5.6 °C, 0.96 kW, 86% RH | 4.1 °C, 0.70 kW, 71% RH | 5.5 °C, 0.62 kW, 77% RH |
| 28 °C, 80% | 2.1 °C, 0.36 kW, 94% RH | 1.5 °C, 0.27 kW, 88% RH | 2.1 °C, 0.24 kW, 90% RH |

- **Bird relief (ET, still air) at 36 °C, 40%:** direct −6.8, plate indirect −5.4, Maisotsenko −7.4. At 28 °C, 80%: −1.7, −1.3, −1.8.
- **Core size.** For 0.15 m³/s at 55% I estimate 10–13 m² of plate (UA about 200 W/K, U about 15–20 W/m²·K). Aluminium roofing at ₦4,000–6,200/m² puts the plate alone at about ₦40,000–81,000. A Maisotsenko core needs roughly 2–3 times that area.
- **Easy dry-cooling variant.** Pump pad-sump water through a used car radiator (₦50,000–55,000 with fan [SS]). At 60% exchanger effectiveness and water 2 °C above wet bulb, it gives about 5.6 °C and 0.95 kW at 36 °C, 40%, and about 0.5 °C at 28 °C, 80%. It costs more and cools less than blowing air through the same pad.
- The true advantage is drier litter. If wet litter proves to be a problem in tests, a plate core is a sensible second version, not the first.

### Gaps
- No Nigerian indirect or dew-point experiment found.
- No measured build from aluminium cans, foil or corrugated plastic signboard found. Cheap builds may exist, but I could not verify one.
- No current naira price for corrugated plastic sheet.

## 3. Ground-coupled air: are buried pipes worth digging?

### Takeaway
They work on hot afternoons, but about 1 kW needs roughly 40–85 m of trench at 2 m depth and ₦0.5–0.7 million. They give almost nothing in the evening, so rule them out for one small pen.

### Cited Findings
- **Ahmedabad.** 50 m of finned 10 cm steel pipe at 3 m, soil 26.6 °C: 40.8 → 27.2 °C at 2 pm at 0.086 m³/s. The blower used 300 W; mean COP was 3.3. Air had already reached 29.7 °C at 25 m. [FT] [Sharan & Jadhav](https://www.iima.ac.in/sites/default/files/rnpfiles/2003-01-07GirjaSharan.pdf)
- **Poultry barn, Basra.** 37 m of 20 cm PVC at 2 m with a 125 W fan: mean 46.0 → 37.8 °C with wetted soil, 39.2 °C with dry soil. COP 9.4 and 7.7. Soil beside the pipe warmed by up to about 2.8 °C, and pipes should be at least 2.5 m apart. [FT] [Morshed thesis](https://flore.unifi.it/retrieve/e398c37b-ac92-179a-e053-3705fe0a4cff/Tesi_Morshed.pdf)
- **Baghdad.** 18 m of 10 cm PVC at 4 m with a 300 W blower gave only 53–529 W in June, average COP about 0.8. [FT] [Frontiers 2022](https://www.frontiersin.org/journals/built-environment/articles/10.3389/fbuil.2022.981946/pdf)
- **Hot-humid Malaysia.** Drops of up to 6.4 °C (wet season) and 6.9 °C (dry season) with pipes about 1 m deep. [AB] [Sanusi et al. 2013](https://ideas.repec.org/a/eee/renene/v49y2013icp193-196.html)
- **Nigerian soil.** Abeokuta measured 27.75 °C at 2 m. [SS] [2014 data](https://doi.org/10.1007/s12517-017-3201-z). A University of Ibadan thesis reports 4.5 °C cooling of ventilation air. [SS] [repository](https://repository.ui.edu.ng/bitstreams/7651e0df-d573-4a17-8359-7d702dff8021/download) (would not open)
- **Pipe plus buried wet clay pots (Egypt).** 9 m of 2" PVC and five pots at 2 m: 13.1–15.3 °C average drop in 36.5–39% humidity, 0.456 kW at 25 L/s, total cost $120. This adds moisture, so it is mostly evaporative cooling. [FT, via PubMed] [Scientific Reports 2024](https://doi.org/10.1038/s41598-024-67212-5)

### Inferences
[CALC] Soil 27.75 °C, 80% approach, PVC, ground resistance after about 6 h of running:

| Air in | Pipe for 1 kW | Flow | Pressure loss | Fan input at 35% |
|---|---|---|---|---|
| 38 °C | 2 × 37 m of 15 cm | 0.107 m³/s | 41 Pa | 12 W |
| 36 °C | 1 × 69 m of 15 cm | 0.133 m³/s | 342 Pa | 130 W |
| 36 °C | 2 × 42 m of 15 cm | 0.133 m³/s | 67 Pa | 25 W |
| 36 °C | 1 × 76 m of 10 cm | 0.133 m³/s | 2,150 Pa | over 800 W |

- My model is conservative: Ahmedabad and Basra each got about 1.2–1.3 kW from 37–50 m, but with hotter inlet air.
- **Cost for 1 kW at 36 °C.** 69–84 m of 15 cm PVC at ₦14,500 per 3 m [SS] = ₦334,000–406,000. One cubic metre of digging per metre at my assumed 2 m³ per worker-day and ₦5,000–8,000 per day = ₦173,000–336,000. Total about **₦0.5–0.74 million ($360–530)**.
- **Evening.** At 28 °C the drop is about 0.2 °C. At 27 °C the soil would warm the air.
- **Humidity risk.** Soil at 27.75 °C is above the outdoor dew point (18.5–25.2 °C) in all eight conditions I checked, so condensation should be rare in dry months. It becomes likely when the dew point nears 27 °C. Rainy-season groundwater entering a 2 m trench is the bigger danger, followed by mould, dust and rodents.
- The soil is warmer than the afternoon wet bulb (about 25 °C), so a pipe cannot beat a good pad.

### Gaps
- No Nigerian poultry installation, no measured Ibadan pipe data that I could open, and no local water-table depth.
- No current naira rate for trenching; worker output is my assumption.

## 4. Night storage, sky cooling, phase change, ice, Peltier, desiccant, vortex tube and compressor: in or out?

### Takeaway
All are out as the main cooler. Ice is a possible emergency measure and a compressor physically works, but both waste their cooling in an open-sided pen.

### Cited Findings
- **Radiative paint in a humid climate (Singapore).** Up to 2 °C below ambient at night, with 54.4 W/m² effective cooling; about 1.5 °C average difference by day. Humidity cuts cooling power from about 140 to 50–70 W/m². [FT] [Han et al.](https://dr.ntu.edu.sg/server/api/core/bitstreams/674a4730-1f74-4a98-805f-5d2534131660/content). Tropical daytime limit about 35 W/m². [SS] [Building and Environment 2022](https://ui.adsabs.harvard.edu/abs/2022BuEnv.22109281H)
- **Peltier module TEC1-12706.** From bench tests at 8 V, three modules absorbed only 10.24, 6.87 and 8.42 W, with COP 0.58, 0.40 and 0.51 and the hot side held at 50 °C. [FT, results tables; paper is in Indonesian] [Telkom University](https://openlibrarypublications.telkomuniversity.ac.id/index.php/engineering/article/download/7184/7068)
- **Vortex tube.** Measured COP of 0.081–0.107 across 18 tests. [FT] [Hu et al. 2023](https://uhra.herts.ac.uk/id/eprint/10568/2/1-s2.0-S2214157X23006792-main.pdf)
- **Compressor prices.** Midea 1 HP inverter split unit ₦540,800; Maxi 1 HP portable ₦252,000. [FT, shop page] [Zit](https://zit.ng/products/midea-1hp-inverter-split-unit-air-conditioner)
- **Ice.** One Abuja seller raised the price from ₦500 to ₦800 per block, citing fuel cost; block weight was not stated. [FT] [Nairametrics, March 2026](https://nairametrics.com/2026/03/22/food-prices-surge-across-abuja-markets-as-fuel-costs-bite)

### Inferences
[CALC] What each needs to deliver 1 kW, or 1 kW for a 5-hour afternoon (5 kWh):

| Option | Requirement | Verdict |
|---|---|---|
| Night-cooled water | About 1,400 L with 3 °C usable swing, or 860 L with 5 °C | **Out.** Night wet bulb is about 24–26 °C, so the swing is small |
| Sky-cooling surface | About 18 m² per kW at night; 29 m² or more by day | **Out as an air cooler.** White paint still belongs on the roof |
| Phase-change material | About 95 kg at an assumed 190 kJ/kg | **Out.** Must refreeze at night, but nights are too warm |
| Ice | About 43 kg per afternoon (melt plus warming to 20 °C) | **Emergency only.** Daily purchase and melting losses |
| Peltier | About 100–145 modules, 1.7–2.5 kW of electricity and large heat sinks | **Out.** The hot side also heats the pen |
| Vortex tube | 9–12 kW of compressed-air work per kW | **Out.** The worst option here |
| Desiccant | Removing 5 g/kg from 0.15 m³/s is 3 kg/h water; at least 2 kW of regeneration heat; air warms about 12 °C while drying | **Out.** Needs a second heat source and a cooler afterwards |
| Compressor | About 350–400 W per kW at an assumed COP of 2.5–2.8 | **Out.** Works in humid evenings, but not affordable or suited to open sides |

- **Why open sides defeat stored or bought cooling.** A 1 m/s breeze through a 4 × 1.5 m opening at 35% effective area brings in about 2.1 m³/s. Cooling all of that by 1 °C takes about 2.4 kW. Cool only the air at the birds, never the whole pen.

### Gaps
- Phase-change, desiccant, stored-water and compressor rows rest on standard physics and assumed properties, not on opened test reports.
- No naira price found for phase-change material or for ice by weight.

## 5. Fan-free airflow: can a 2 m passive downdraught tower work?

### Takeaway
In still, dry air a 2 m tower with a large thin pad could theoretically move about 0.2 m³/s. It weakens sharply in the evening and a light breeze can stall it, so use it as a low-power assist and not the only air mover.

### Cited Findings
- **Design equation and warnings (US Department of Energy-funded report, 1987).** Tower speed rises with the square root of height × temperature drop ÷ total loss. Low-resistance cellulose pads worked; aspen pads and paper mats were unsuitable because of pressure drop. A calculated tower of about 10 ft effective height **stalls at 4–7 mph (1.8–3.1 m/s) wind** if the outlet is badly placed. Tripling pad area raises speed only slightly. [FT] [1987 downdraught tower report, OSTI](https://www.osti.gov/servlets/purl/6967287)
- **Measured on their greenhouse.** A 25 ft tower with a solar chimney kept the inside 14 °F (7.8 °C) below ambient, with air at 50–100 ft/min (0.25–0.5 m/s). On some mornings the flow did not start; this happened when humidity was higher. [FT] same report
- **Small spray tower, Turin.** A 3 m, 40 cm tube with one nozzle under €1 gave 8–11 °C drop, 62–88% effectiveness and 0.8 m/s. It used 17.7 L/h at mains pressure. Its airflow and evaporation figures disagree by about 2.5 times. [FT] [Chiesa et al. 2017](https://iris.polito.it/retrieve/handle/11583/2701729/187280/1-s2.0-S1876610217302527-main%20DEF.pdf)
- **Usual scale.** Working towers described by Arizona designers are about 7.6–25 m tall. [FT, partly] [Chalfoun](https://ceac.arizona.edu/sites/default/files/Design%20and%20app.pdf). A Tucson pad tower delivered 24 °C air at 41 °C ambient. [FT] [Ford 2001](https://resolve.cambridge.org/core/services/aop-cambridge-core/content/view/6317345C8FB8B405AADE7BA99CD62E8B/S1359135501001312a.pdf/passive-downdraught-evaporative-cooling-principles-and-practice.pdf)

### Inferences
[CALC] Tower 0.6 × 0.6 m inside, 1.44 m² of 10 cm cellulose on four sides, turning and exit losses of 2.6 velocity heads:

| Case | Driving pressure | Airflow | Cooling |
|---|---|---|---|
| 36 °C, 40%, 2 m effective height | 0.63 Pa | 0.22 m³/s | 2.5 kW |
| 36 °C, 40%, 1.5 m effective height | 0.48 Pa | 0.20 m³/s | 2.2 kW |
| Same, pad on one side only (0.36 m²) | 0.56 Pa | 0.13 m³/s | 1.2 kW |
| Same, dense pad of 100 Pa at 1 m/s | 0.53 Pa | 0.09 m³/s | 0.9 kW |
| 28 °C, 80%, 2 m effective height | 0.17 Pa | 0.12 m³/s | 0.3 kW |

- The 1987 equation gives the same speed (0.62 m/s), so the arithmetic is consistent. These are still-air upper bounds; leaks, side winds and bird-level obstructions could easily halve them.
- **Tolerable pad loss is about 0.3 Pa**, compared with 1.2 Pa for cellulose at 0.5 m/s. That means a face speed of 0.15–0.25 m/s, so the pad must be large and open.
- Wind of 1 m/s carries 0.56 Pa, about equal to the whole driving force. A 2 m tower without side baffles is ruled by wind.
- **Cool-air pool.** Air at 27.5 °C behind a 0.6 m solid wall is held by only about 0.16 Pa, so a breeze above about 0.5 m/s strips it. In still air, 0.15 m³/s refills a 12 m² × 0.6 m layer every 48 s. Bird sensible heat of about 0.6 kW would warm it by about 3.5 °C, to about 31 °C against 36 °C outside. This is my untested idea.
- Parts for a tower without a fan: two plywood sheets ₦33,500 [SS], pump ₦9,500, and my allowance of ₦20,000–45,000 for 1.44 m² of pad, frame and tub. About **₦63,000–88,000 ($45–63)**.

### Gaps
- No measured airflow from any pad-type tower near 2 m tall, and none in an open-sided poultry pen.
- No wind-speed record at pen height for the user's site.

## 6. Which principle, or simple pair, gives the most cooling per naira and per watt?

### Takeaway
Choose a thin-gap wet cassette with a small low-speed fan that delivers air at bird level, and switch off the water when the air is humid. Its novelty should come from the measured thin-gap terracotta or jute cassette and automatic wet/dry switching, not from an exotic cooling cycle.

### Cited Findings
- Direct cooling beat indirect on temperature drop, bird weight, energy and profit in the only poultry-house head-to-head I found. [AB] [Egypt 2020](https://doi.org/10.21608/zjar.2020.110328)
- Local pads have been proven at this scale in southwest Nigeria, with a dry-month limit. [FT] [Ndukwu et al. 2022](https://uhra.herts.ac.uk/id/eprint/9967/2/1_s2.0_S2772427122001012_main.pdf)
- A feasibility study for **Mubi, northeast Nigeria**, found direct evaporative cooling suitable in January–March and October–December, marginal in April and unsuitable in May–September. Mubi is drier than the southwest, so the local season is probably shorter. [FT] [Raji et al. 2021](https://www.atlantis-press.com/article/125963717.pdf)

### Inferences
**Ranked comparison** [CALC unless stated]. Afternoon = 36 °C, 40%; evening = 28 °C, 80%. Electrical figures are my estimates for a small build unless marked measured. Costs exclude solar panel and battery.

| Rank | Principle | Afternoon drop and cooling | Evening drop and cooling | Electricity | Water evaporated (afternoon) | Difficulty | Approx. cost | Verdict |
|---|---|---|---|---|---|---|---|---|
| 1 | Thin-gap wet cassette + small fan, water off when humid | 8.5 °C, 1.44 kW | 2.1 °C, 0.36 kW if wet; use dry air movement instead | 25–45 W | 2.1 L/h | Low to medium | ₦45,000–75,000 ($32–54) | **Build this** |
| 2 | Same cassette in a 2 m tower, fan as backup | about 9.5 °C, up to 2.2–2.5 kW in still air | about 2.5 °C, 0.3 kW | 5 W pump; plus fan when needed | up to 3.7 L/h | Medium | ₦63,000–88,000 ($45–63) before fan | Distinctive, but wind-sensitive |
| 3 | Air movement only | no air cooling; −0.6 °C ET at 1 m/s | −1.6 °C ET at 1 m/s, −3.5 at 2 m/s | 20–60 W | none | Low | fan only | **Use in the evening** |
| 4 | Plate indirect | 6.2 °C, 1.05 kW | 1.5 °C, 0.27 kW | 40–70 W | about 2 L/h | High | ₦95,000–156,000 ($68–112) | Only if litter gets too wet |
| 5 | Pad water + used radiator | 5.6 °C, 0.95 kW | 0.5 °C, 0.08 kW | 60–120 W | about 1.5–2 L/h | Medium | ₦95,000–130,000 ($68–93) | Inferior to rank 1 |
| 6 | Maisotsenko | 8.6 °C, 0.97 kW | 2.1 °C, 0.24 kW | 50–100 W | about 2 L/h | Very high | over ₦150,000 ($107) | Interesting, poor value |
| 7 | Buried pipe | 6.6 °C, 1.0 kW | 0.2 °C, about 0 | 25–130 W (125–300 W measured) | none | High, heavy digging | ₦0.5–0.74 million | Out |
| 8 | Compressor unit | several °C in a small stream | works | 350–400 W per kW | none | Bought item | ₦252,000–540,800 | Out for an open pen |
| 9 | Ice | 1 kW needs 43 kg per 5 h | same | fan only | melt water | Low | daily purchase | Emergency only |
| – | Peltier, vortex tube, desiccant, phase change, sky-cooled air | see section 4 | see section 4 | – | – | – | – | Out |

- **Value.** Rank 1 costs about ₦31–52 per watt of afternoon cooling; the buried pipe costs about ₦500–740. Rank 1 gives about 30–60 W of cooling per electrical watt in the afternoon.
- **Bird relief (ET).** At 36 °C, 40%: wet cassette alone −6.8 °C; wet cassette with 1 m/s at the birds −8.4 °C; fan alone −0.6 °C. At 28 °C, 80%: wet in still air −1.7 °C with air at 94% humidity; dry fan at 1 m/s −1.6 °C; dry fan at 2 m/s −3.5 °C.
- **Blunt humid-air conclusion.** At 75–90% humidity, no cheap method cools the air by more than about 1–3 °C. (On a drier 30 °C, 60% evening a pad still gives about 4.7 °C.) Faster dry air gives similar or better relief without wetting the litter.
- **Suggested switching rule to test:** run water only when dry bulb minus wet bulb is above about 5 °C, which gives at least 3.7 °C drop at 75% effectiveness. One temperature-humidity sensor is enough to calculate it.
- **How it should look.** A slim framed cassette with a repeating terracotta louvre face, hidden water channel and one bird-level outlet. Avoid open buckets, loose sacks and 6–9 cm decorative cones as the main cooling surface.
- **Competition story.** Compare three cassettes of equal face area: framed jute at 6 mm gap, rice-husk terracotta at 6 mm gap, and wide round terracotta tubes. Measure inlet and outlet temperature and humidity, airflow, pressure loss, watts and litres. That is easy to explain and gives original data.

### Gaps
- The 6 mm cassette performance, its cost in fired clay and its durability are unproven.
- The wet/dry switching threshold is my proposal and needs a trial with real birds and litter-moisture checks.
- 0.15 m³/s delivers cooling about equal to the total heat of 100 birds of 2 kg (about 1.5 kW), but how much reaches every bird depends on outlet layout and wind. A smoke test and temperature grid are needed.
