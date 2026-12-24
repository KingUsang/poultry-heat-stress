# Low-energy ways to change conditions in a small open-sided poultry house (100 to 1,000 birds, hot humid climate)

**Evidence labels.** [FT] = the full document was opened and the relevant passages read. [AB] = abstract only. [SS] = search summary only, not opened; treat as a lead. [CALC] = my own calculation, with working. Anything marked [CALC] or listed under Inferences is not measured evidence.

**Reference design used in calculations.** Floor 50 m2 (10 m x 5 m), eaves about 2.5 m, 400 broilers of 2 kg at 8 birds/m2 (100 birds = 12.5 m2). For deep-litter layers at 5 birds/m2, 100 birds = 20 m2, so multiply fan watts per 100 birds by 1.6.

**Blocked or unread sources.** escholarship.org (ceiling-fan air speed model), core.ac.uk, scielo.br, scienceopen.com, dr.lib.iastate.edu refused automated access; the Czech library page for the poultry paddle-fan paper showed an anti-bot challenge; an AJOL paper on Nigerian roofing returned nothing. None were worked around.

## 1. What air speed at bird height gives useful relief, and what airflow and watts are needed over 50 m2?

### Takeaway
Aim for 1.0 m/s as the minimum useful speed and 1.5 to 2.0 m/s for broilers over about 2 kg at 32 to 35 C. The benefit shrinks as air nears 35 C and is gone near 38 C, where fans alone can add heat. Delivering 1 m/s over 50 m2 takes roughly 35 to 60 W, 1.5 m/s about 90 to 190 W, and 2 m/s about 350 to 450 W [CALC], because power rises with the cube of speed.

### Cited Findings
**Bird response, humid air**
- At constant 35 C and 60% RH, broilers aged 4 to 7 weeks gained most weight at 1.5 and 2.0 m/s in both trials. They did worse at 0.5 and 1.0 m/s, and gain fell off again at 2.5 to 3.0 m/s. **All groups still became hyperthermic**, so air speed reduced losses but did not remove heat stress. [AB] — [Yahav 2001](https://doi.org/10.1093/ps/80.6.724)
- A follow-up at 35 C and 60% RH (0.8, 1.5, 2.0, 3.0 m/s) also found 2.0 m/s best. At 3.0 m/s, blood markers suggested the birds were losing too much water. [AB] — [Yahav 2004](https://doi.org/10.1093/ps/83.2.253)
- In a 25-35-25 C daily cycle with 23 C dew point, moving air improved growth, feed intake and feed conversion every week from day 28 to 49 compared with still-air pens. Going from 2 to 3 m/s added 287 g of gain and 10 points of feed conversion (day 21 to 49). [AB] — [Dozier 2005a](https://doi.org/10.1093/ps/84.6.962). This climate is close to southwest Nigeria: a 23 C dew point is about 50% RH at 35 C and 89% at 25 C [CALC].
- In a milder 25-30-25 C cycle with the same dew point, moving air improved gain and feed conversion, but **mortality was not affected** when speed was raised from 2 to 3 m/s. The extra speed helped only birds of 2.5 kg or more. [AB] — [Dozier 2005b](https://doi.org/10.1093/ps/84.8.1328)
- **Age matters.** 2 and 3 m/s gave no benefit over still air (<0.25 m/s) at 3 to 4 weeks, clear benefit at 4 to 6 weeks, and in week 6 to 7 only 3 m/s was significantly better. [AB] — [Simmons 2003](https://doi.org/10.1093/ps/82.2.232)
- Air at 2 m/s versus under 0.25 m/s reduced water drunk and raised feed intake and gain at both constant 27 C and 22-32-22 C. [AB] — [2000 trial](https://doi.org/10.1093/ps/79.10.1396)
- Wind chill on 4-week birds may be twice that on 7-week birds. The effect "decreases as we approach 95 F [35 C] and completely goes away as we approach 100 F [37.8 C]". [FT] — [Aviagen manual](https://aviagen.com/assets/Uploads/Environmental-Management-Broiler.pdf)
- Above 100 F (37.8 C) higher air speed **causes heat gain**; running fans without evaporation could cause catastrophic loss. Air speed around the birds is about 50% lower than in the open part of the house. Circulation fans should give at least 400 ft/min (2 m/s) at broiler level. [FT] — [Kentucky ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)
- Air at 85 F (29.4 C) moving at 500 ft/min (2.5 m/s) feels like about 72 F (22 C). Running fans at night lowers body temperature and helps birds face the next day. [FT, extension advice, no trial data given] — [UGA tip 2005](https://openscholar.uga.edu/record/25224/files/0705BtipB.pdf)
- For a 2.5 kg broiler, breathing rate began to rise at 26.6 C indoor air and body temperature at 23.3 C. Heavier birds reacted earlier. [AB] — [2026 threshold study](https://doi.org/10.1016/j.psj.2026.107799)

**Equations**
- THVI = (0.85 Tdb + 0.15 Twb) x V^-0.058, for 0.2 to 1.2 m/s, 2.8 kg broilers. After 90 min, THVI of about 35, 38 and 40 C marks the normal, alert and danger limits (body temperature rise of 1.0, 2.5 and 4.0 C). [AB] — [Tao and Xin 2003](https://agris.fao.org/search/en/records/65df49616eef00c2cea25a05)
- THVI overstates the value of wind near body temperature. A corrected form is ET = 0.794 Tdb + 0.25 Twb + 0.70 - c (d - Tdb)(V^e - 0.2^e). For flocks, c = 0.15, d = 41, e = 1. For single exposed birds, c = 0.7, d = 43, e = 0.5. In the Tao and Xin data no birds died below ET 35 C, and at least one of four died in every treatment above it. [FT] — [Bjerg review](https://intechopen.com/chapters/58495)

**Fan efficacy (published tests)**

| Fan | Airflow | Input | m3/h per W | Source |
|---|---|---|---|---|
| 1.41 m brushless DC ceiling, 12 V | 193 m3/min | 29.2 W | 398 | [Global LEAP](https://cdn.shopify.com/s/files/1/0686/0279/0141/files/global_leap_awards_buyers_guide_fans_and_televisions_2016_17_winner_superfan.pdf) [FT] |
| 1.40 m brushless DC ceiling, 12 V | 200 m3/min | 34.1 W | 352 | same |
| 1.21 m brushless ceiling | 169 m3/min | 32.4 W | 313 | same |
| 0.385 m DC pedestal (16 in) | 34 m3/min | 9.9 W | 207* | same |
| 0.35 m DC table fan | 36 m3/min | 10.5 W | 204* | same |
| 48 in (1.22 m) farm circulation panel fans | 18,300 to 26,400 cfm | 695 to 1,459 W | 31 to 45 | [BESS Lab data table](https://www.agproud.com/ext/resources/PD/images/downloads/2016/03/21/0616pd-coffeen-fantbl1.pdf) [FT] |

m3/h per W is computed from the published airflow and watts. *The small-fan airflows imply more air power than the electrical input, so they must include surrounding air dragged along by the jet. Do not compare them directly with the others [CALC].
- Median US ceiling-fan efficacy is 79 cfm/W (134 m3/h per W) at top speed and 165 cfm/W (280) at lowest speed. Power rises with the cube of speed, airflow linearly. [FT] — [CBE guide](https://cbe.berkeley.edu/wp-content/uploads/2020/04/CBE-Ceiling-Fan-Design-Guide-V0.pdf)
- Brushless DC motors can be up to 39% more efficient than typical AC motors. DC-motor fans cost about 1.7 times AC fans of similar size. Pedestal fans retailed above US$40 in Kenya, Nigeria and Sierra Leone against $20 to $26 in India and Pakistan (2018 to 2021). [FT] — [CLASP fan brief](https://www.clasp.ngo/wp-content/uploads/2021/06/EforA_Solar-Appliance-Technology-Brief_Fans_May-2021.pdf)
- **Real coverage anchor.** A 36 in belt fan with a 1/2 hp motor gives 400 ft/min (2 m/s) or more over about 45 ft x 15 ft (63 m2). [FT] — [Kentucky ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)

### Inferences
**Relief from air speed [CALC, flock form of the Bjerg equation, reduction in effective temperature against 0.2 m/s]**

| Air temp | 0.5 m/s | 1.0 | 1.5 | 2.0 | 3.0 |
|---|---|---|---|---|---|
| 30 C | 0.5 | 1.3 | 2.1 | 3.0 | 4.6 |
| 32 C | 0.4 | 1.1 | 1.8 | 2.4 | 3.8 |
| 34 C | 0.3 | 0.8 | 1.4 | 1.9 | 2.9 |
| 36 C | 0.2 | 0.6 | 1.0 | 1.4 | 2.1 |
| 38 C | 0.1 | 0.4 | 0.6 | 0.8 | 1.3 |

- Working: 0.15 x (41 - T) x (V - 0.2). The single-bird form gives 2 to 4 times more (34 C, 1 m/s: 3.5 C). The truth depends on crowding. Extension sources say the effect is zero near 38 C, so treat the 38 C row as an upper bound.
- In this equation the size of the wind term does not depend on humidity. Humidity raises the starting heat load instead: at 34 C and 0.2 m/s, THVI is 35.9, 36.5 and 37.1 C at 50, 70 and 90% RH [CALC].

**Watts for 50 m2 [CALC]**
1. Anchor: 373 W shaft / assumed 0.80 motor efficiency = 466 W over 63 m2 (rectangle) or 49 m2 (ellipse) = 7.4 to 9.5 W/m2 at 2.03 m/s.
2. Scale by (V/2.03)^3 and multiply by area.

| Bird-level speed | W per 50 m2 | W per 100 broilers | W per 100 layers |
|---|---|---|---|
| 1.0 m/s | 44 to 57 | 11 to 14 | 18 to 23 |
| 1.5 m/s | 150 to 190 | 38 to 48 | 60 to 76 |
| 2.0 m/s | 355 to 455 | 89 to 113 | 142 to 181 |

- Cross-check by thrust: a 1.4 m ceiling fan moves 3.2 m3/s at 2.06 m/s through its disc, thrust = 1.15 x 3.2 x 2.06 = 7.7 N for 29 W. If a 36 in fan gives about 42 N (assumed 90 N/kW, slightly below the 48 in table), then 1 m/s over 50 m2 needs about 9 N (one to two ceiling fans, 35 to 60 W) and 1.5 m/s about 20 N (three fans, about 90 W). The two methods agree within a factor of two.
- **Sizing rule for a prototype:** two to three 1.4 m brushless ceiling fans per 50 m2, 60 to 90 W total. Measure bird-level speed on a 1 m grid before building more.
- Tunnel comparison: 1.5 m/s through a 5 m x 2.5 m section needs 67,500 m3/h, about 1,070 W at 20 Pa and 35% efficiency. Stirring air is about ten times cheaper than tunnelling it, but gives no fresh air.
- **Fresh air need.** 400 birds x 2 kg x 7.6 W/kg = 6.1 kW total heat. (7.6 W/kg is the thermoneutral figure in [Liang 2020](https://www.frontiersin.org/articles/10.3389/fvets.2020.544814/pdf) [FT].) At 40% sensible = 2.4 kW. Adding 1.5 kW roof gain (insulated) or 5 kW (bare metal), a 1 C rise needs 3.4 or 6.4 m3/s. Open sides and wind must supply this; small fans cannot.

### Gaps
- No trial found that tests air speed at 80 to 90% RH and above 32 C. The best humid evidence is 35 C and 60% RH.
- Layer evidence is weak: one old study (individual hens, humidity not reported), read only through the Bjerg review.
- No Nigerian field measurement of bird-level speed under a ceiling fan was found.

## 2. How do large slow fans, flapping punkahs, moving fans, bird-level ducts, and wind or solar ventilators compare?

### Takeaway
Large slow brushless ceiling fans are the best-supported low-watt choice. Rooftop wind turbines and solar chimneys move far too little air for heat relief. Punkahs have no measured data and need a bench test. Moving fans waste energy compared with slow full coverage.

### Cited Findings
- **Only tropical fan trial found with deaths measured.** Venezuela, 21,000 broilers at 7.84 birds/m2, one 134 m x 10 m house with six fans of 333 m3/min and one without. Fans ran 24 h a day from day 14 to 56. **Mortality 3.77% with fans against 6.96% without** (cumulative difference significant at P<0.05); 4.2% more meat and better feed conversion (2.39 vs 2.47). [FT, Spanish] — [Gonzalez Nava 1993](https://produccioncientificaluz.org/index.php/agronomia/article/download/25967/26593). Caution: one house per treatment, a dry area by the authors' own account, fan power not stated, and temperature figures in the text do not agree with each other.
- Ceiling paddle fans blowing down cover large areas at useful speed without the harsh spots of propeller fans, but fans of **150 W or less "cover much less floor area with desirable air velocities"**. Birds crowd into the windiest spots, and piling causes deaths, so uniformity matters. [FT] — [Kentucky ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)
- A 2.5 m paddle fan built for floor-raised poultry gave desirable speeds in turkey and broiler houses in summer without problem crowding. [SS; page blocked] — [Gonder 1998](https://katalog.lib.cas.cz/KNAV/EdsRecord/edsair,edsair.doi...........31fe7e29204223a418618821474f29b4)
- **Oscillating baffle.** Fully opening the inlets did not improve air speed at bird level. A fan inlet with an oscillating baffle did raise it significantly, and more turbulence raised heat loss from a model bird. [FT, abstract and summary sections; no live-bird heat trial] — [Jongbo thesis](https://hau.repository.guildhe.ac.uk/17474/1/Ayoola%20Jongbo.pdf)
- **Wind turbine ventilator, 300 mm, measured.** With a 0.16 m2 inlet: 94 m3/h at 1 m/s wind, 135 at 2, 196 at 3 and 258 at 4 m/s. Below 1 m/s the flow **reversed**. With no wind, a 10 C indoor-outdoor difference gave 127 m3/h. Larger units needed more wind to start (1.6 m/s for 600 mm). [FT, Korean, tables read] — [Han 2017](https://koreascience.kr/article/JAKO201718851432821.pdf)
- In warm weather with open sides, wind overrides buoyancy as the driver of air exchange. [FT] — [Kentucky ch. 7](https://afs.mgcafe.uky.edu/poultry/chapter-7-natural-ventilation-systems)
- Positive-pressure ducts are costly to design and maintain and need extra fan power. [FT] — [Kentucky ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)

### Inferences
- **Moving or travelling fan [CALC].** Flock relief is roughly linear in speed but power is cubic. A 2 m/s fan covering one third of the floor at a time gives an average equal to a steady 0.67 m/s, but uses (1/3 x 8) / 0.30 = about 9 times the power. A rail also adds wheels, cables and jams. A simple oscillating head has the same penalty but is mechanically easier. Use either only to save on the number of fans.
- **Punkah [CALC, untested].** A 5 m x 0.5 m flap swinging +/-0.4 m at 0.5 Hz peaks at 1.26 m/s. Mean aerodynamic power = 0.5 x 1.15 x Cd 3 x 2.5 m2 x 0.424 x 1.26^3 = about 3.7 W, or about 12 W electrical at 30% drive efficiency. It may cover 5 m x 1.5 m near the flap. The drag figure is assumed and bird-level speed is unknown. It is cheap to build (cloth, bamboo, wiper motor and crank) and can be hand-pulled, so it is worth a test, not a commitment. Risks: crank and hinge wear, dust, frightened birds, stalling in crosswind.
- **Bird-level perforated duct [CALC].** 100 holes of 40 mm at 8 m/s need about 0.63 m3/s. At 70 Pa and 35% efficiency that is about 126 W per 50 m2. Each jet is only about 0.2 m wide after 1 m, so coverage is patchy. More watts than ceiling fans for less even relief; it suits cages or bringing in fresh air, not open litter.
- **Turbine ventilators [CALC].** Meeting 3.4 m3/s (12,240 m3/h) at 2 m/s wind would take about 90 units of 300 mm. Reject for heat relief.
- **Solar chimney [CALC].** 3 m tall, 0.5 m2, 10 C hotter: V = 0.6 x sqrt(2 x 9.81 x 3 x 10/310) = 0.83 m/s, or 0.41 m3/s. Spread over the house section that is 0.03 m/s at bird level. It can help clear ammonia when curtains are closed, but gives no wind chill, and is weakest at night.
- **Wind through open sides is far stronger [CALC].** Q = E A V = 0.35 x (10 m x 1 m) x 1 m/s = 3.5 m3/s for free. (E is an assumed opening effectiveness.) Keep the house narrow and unobstructed.

### Gaps
- No measured air speed or power found for any punkah or flapping-plate mover, and no poultry trial.
- No poultry trial found for solar chimneys or bird-level ducts in heat.
- No watts-plus-bird-performance trial found for large slow fans.

## 3. Does wetting birds directly with coarse droplets work in humid air?

### Takeaway
Yes, with air movement and strict limits. It gives the most heat removal per watt, because pumping takes almost no energy. Deaths fell in one small layer trial at 40 C and 45% RH, but large broiler trials showed no difference in deaths against cooling pads. It has not been proven at 80 to 90% RH.

### Cited Findings
- **Layers, deaths measured.** At 40 C, 45% RH and only 0.15 to 0.20 m/s air, 8 mL per spray on head and appendages every 15 min cut body temperature rise from 5.7 to 4.3 C, lengthened survival, and reduced **mortality to 20 to 60% against 100%**. The authors calculated that spraying every 5 to 6 min would stop surface temperature rising. Ten birds per age group. [AB] — [Chepete and Xin 2000](https://elibrary.asabe.org/abstract.asp?aid=2993)
- **Most humid test found.** Hens given 10 mL each at 31.3 C, **68% RH** and still air (0.09 m/s). Reported core temperature differences were small, 0.15 to 0.23 C across four conditions; head 1.0 to 2.5 C, back 0.6 to 1.4 C. The spray interval depended on temperature and vapour pressure deficit. [AB] — [Mutaf 2008](https://doi.org/10.3382/ps.2007-00391)
- **Wet the underside.** Belly wetting for 10 s every 30 min, after an initial frequent spell, kept hens at normal body temperature through 10 h of heat. Back wetting was less effective. [AB] — [Ventral cooling study](https://agris.fao.org/search/en/records/65deef4e6eef00c2cea17c80)
- Broilers exposed to 35 C for 2 h: wetting prevented the rise in body temperature and stress hormone. [AB, PubMed] — [Rajaei-Sharifabadi 2017](https://doi.org/10.2527/jas.2016.1290)
- **Broiler dose:** 0.1 to 0.2 L per bird per day after day 35, at 280 to 350 kPa. Evaporating that removes 7 to 14 W per bird, against about 19 W total heat from a 2.5 kg bird. Sprinklers used 66% less water than pads; bird weight and survival were **not significantly different**. Litter moisture was no higher. The method needs drier air and adequate airflow. [FT] — [Liang 2020 review](https://www.frontiersin.org/articles/10.3389/fvets.2020.544814/pdf)
- **Commercial cage-free hens:** 0.72 gal per 1,000 ft2 per 20 s spray (29 mL/m2) at 35 C and 40% RH dropped back temperature 12 F at once; still 9 F cooler after 3 min; most birds dry within 10 min. Suggested interval 20 to 30 min to protect litter. Dripping nozzles made birds pile up. [FT] — [UGA 2021](https://site.extension.uga.edu/poultrytips/files/2021/07/PDF.pdf). It also states Iowa work cut mortality "by over 20%"; that is second-hand and I could not open the original.
- Queensland, six flocks: sprinkler water was a median 0.07 and maximum 1.04 L/m2 per day, against 1.6 to 3.3 L/m2 per day from droppings. Litter moisture and mortality were similar to control houses. These houses had tunnel air up to 3.5 m/s plus pads. [FT] — [Dunlop and McAuley 2021](https://era.daf.qld.gov.au/id/eprint/7976/1/1-s2.0-S0032579121001127-main.pdf)
- Dissent: Kentucky says direct wetting is not typical for chickens because feathers insulate and litter and feed get wet. [FT] — [Kentucky ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)

### Inferences
**Heat removed per m2 of wet bird surface at 33 C [CALC]**

| Air speed | Dry bird | Wet, 50% RH | Wet, 70% RH | Wet, 90% RH |
|---|---|---|---|---|
| 0.15 m/s | 19 W | 196 | 132 | 69 |
| 1.0 m/s | 52 W | 533 | 360 | 188 |
| 2.0 m/s | 76 W | 782 | 529 | 276 |

- Working: sphere correlation with 0.15 m body gives h = 3.8, 10.4, 15.3 W/m2K; dry = h x (38 - T); wet = 16.5 x h x (saturated pressure at 35 C - air vapour pressure, kPa). Ignores feather resistance, so use it for ranking only.
- Wetting stays useful at 90% RH, at about one third of its 50% RH value. **Fans and wetting multiply each other**: 1 m/s nearly triples evaporation compared with still air.
- Drying time for 29 mL/m2 at 1 m/s: about 200 s at 70% RH and 380 s at 90%. In still air, 540 s and 1,030 s.
- **Suggested starting rule (to be tested):** wet only when air is above 32 C, RH below about 80%, fans confirmed running at 1 m/s or more, and birds older than about 4 weeks. Spray 20 to 30 mL/m2 for 10 to 20 s, then wait 15 to 20 min. Lock out at night and if litter is wet. The 80% limit is my judgement, not a published threshold.
- **Water:** at 0.1 to 0.2 L per bird, 10 to 20 L per 100 birds per hot day; 40 to 80 L for 400 birds.
- **Energy:** 60 L at 280 kPa and 30% pump efficiency = 16 Wh per day for the house, about 4 Wh per 100 birds. A raised tank or hand sprayer can replace the pump, but a gravity tank at 3 m gives only 30 kPa, so use drilled pipes or flood nozzles rather than spray tips.
- **Added humidity:** 60 L over 6 h into 2 m3/s of fresh air adds 1.2 g/kg, about 4 points of RH.
- Failure risks: stuck-open valve (soaked litter, ammonia), blocked nozzles, wetting without airflow, dirty water. Use a normally closed valve plus a small day tank that caps the total dose.

### Gaps
- No trial found above about 68% RH, and none in an open-sided tropical house with small fans.
- No published RH cut-off found.

## 4. Which roof measures are worth doing?

### Takeaway
Fix the roof first: it uses no power and works in any humidity. Insulating or shading the underside of a bare metal roof is the strongest measure, and white paint is a weaker, cheaper one. One breeder-manual comparison links an uninsulated roof with 14% deaths, but gives no trial details.

### Cited Findings
- US Southeast fan-ventilated houses, identical except for under-roof insulation: at 91 F (32.8 C) outside, the insulated house ran at about 92 F "with negligible mortalities"; the uninsulated one reached 99 F (37.2 C) "with 14% mortality". Roof heat can exceed the heat from a whole flock of 6-week birds. Reflective coatings alone have not proved adequate, but "may provide some relief" where insulation is not possible. [FT; the manual cites no paper or sample size] — [Aviagen manual](https://aviagen.com/assets/Uploads/Environmental-Management-Broiler.pdf)
- Solar heating raises a light roof's effective outside temperature 36 F (20 C) above air, a dark one 79 F (44 C). [FT] — [Kentucky ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)
- **West African field test on people's houses, not poultry.** In The Gambia, white gloss on a bare metal roof made the house 1.74 C cooler from 21:00 to 23:59, but lowered the **daily maximum by only 0.93 C**. [FT] — [Gambia trial](https://pmc.ncbi.nlm.nih.gov/articles/PMC8555212)
- Brazil: white roof paint cut the temperature-humidity index from 77.3 to 74.9 in reduced-scale sheds. Another trial found no effect on broiler physiology. [SS] — [SciELO trial](https://scielo.br/j/rbspa/a/CqsDNnDrYtSn5tdsjLyhYNb/?lang=en). A factorial broiler trial found paint plus fans raised feed intake; its mortality result was not seen. [SS] — [Passini 2012](http://doi.org/10.1590/S1516-35982012000700029)
- Akure, Nigeria: average ambient temperature reported as 33.13 C under corrugated iron and 27.11 C under asbestos-cement. [SS; file would not open, so unverified. Asbestos must not be used.] — [AJOL paper](https://ajol.info/index.php/drjafs/article/download/Heatstress/Broiler/675235)
- Whitewash is cheap and effective but short-lived. [SS] — Oklahoma extension, via search summary only.
- Roof water flow plus a ventilated cavity and solar fan cut attic temperature by up to 10.8 C in a **small indoor model under lamps**. [FT, relevant passages] — [Malaysian cool roof](https://www.frontiersin.org/journals/built-environment/articles/10.3389/fbuil.2021.647594/pdf)
- Openings at both low and high level are needed for good air exchange, and wind over a ridge opening draws warm air out. [FT] — [Kentucky ch. 7](https://afs.mgcafe.uky.edu/poultry/chapter-7-natural-ventilation-systems)

### Inferences
- **Heat through 50 m2 of roof at strong sun [CALC].** Dark bare metal: U 5 x 44 C = 220 W/m2 = 11 kW. White metal: 5 x 20 = 100 W/m2 = 5 kW. White metal plus 25 mm mat or thatch ceiling (k 0.06, U 1.6): 32 W/m2 = 1.6 kW. New shiny zinc lies between white and dark. U and k are assumed typical values.
- Removing 6 to 9 kW of roof heat for zero watts compares well with the 6 kW made by 400 birds.
- Hang a woven mat, thatch or sacking ceiling with an air gap, open at the ridge. Risks: fire, rodents, mites, storm damage and water-soaked material.
- Roof wetting: plausible, because it adds no water to bird-level air if runoff is kept outside, but water use can be high. Rank it below insulation.

### Gaps
- No measured limewash result on galvanised iron, no poultry trial of thatch against metal with deaths, and no roof-wetting trial on a poultry house.

## 5. What does automatic opening and closing of side curtains achieve?

### Takeaway
Curtains protect against rain, draughts and gas build-up; they do not cool birds once fully open. The energy is tiny (under 25 Wh a day). The main hazard is failing closed in heat, so they must fall open by gravity.

### Cited Findings
- Curtain ventilation is ideal only when outside temperature is close to the target. It needs "constant, 24-hour management". Curtain machines need frequent on-off timers, bird-level safety thermostats, and curtain drops for high temperature or power cuts. [FT] — [Aviagen manual](https://aviagen.com/assets/Uploads/Environmental-Management-Broiler.pdf)
- If a controller cannot adjust openings as weather changes, extreme swings in temperature, humidity or ammonia follow. [FT] — [Kentucky ch. 7](https://afs.mgcafe.uky.edu/poultry/chapter-7-natural-ventilation-systems)
- **Akure, Nigeria:** 0.48 m2 against 0.76 m2 side openings in small pens for 28 days made **no significant difference** to indoor conditions or broiler weight. Afternoon indoor temperature reached 38.2 C in the smaller-opening pens. [FT] — [Jongbo 2024](https://periodicos.uem.br/ojs/index.php/ActaSciAnimSci/article/download/66396/751375157371)
- A Canadian dairy barn with thermostat-driven curtains had excellent temperature control in winter, though RH exceeded 90%. [FT, scanned text partly garbled] — [Munroe 1992](https://aivc.org/sites/default/files/airbase_6376.pdf)
- **Air movement lowers ammonia.** Low air speed chambers had higher ammonia emissions; high air speed gave drier litter, heavier birds and better leg health. Mortality was lower at high speed in three of four flocks; the first flock went the other way. [FT] — [NC State Part III](https://doi.org/10.3390/ani14233525)
- Ammonia over 25 ppm means more ventilation is needed. [SS] — Kentucky extension, via search summary only.
- Commercial roll-up motor: 24 V, 60 W, 60 N·m, for lengths under 85 m. [SS, vendor claim] — [listing](https://sites.google.com/speedyaccess.co.th/info/product/structural-system/motor/dc24v-60w)

### Inferences
- **Force and energy [CALC].** A 10 m x 1.5 m tarpaulin (0.65 kg/m2 = 10 kg) plus a 12 kg bottom pipe = 22 kg = 216 N. Lifting 1.5 m = 324 J. With 50% rope and pulley losses and 30% motor efficiency, about 2.2 kJ = 0.6 Wh per lift. Twenty lifts a day on two sides = under 25 Wh.
- Torque on a 60 mm drum: 216 x 0.03 / 0.5 = 13 N·m. A geared wiper motor or a hand winch could do this; check the actual motor rating.
- **Wind is the real load:** at 10 m/s, 58 Pa x 15 m2 = about 860 N sideways. Fit anti-billow ropes and guide wires, and size the frame for storms.
- **Fail-safe:** bottom-anchored curtain that is pulled up to close and drops open when power is lost or temperature is high, released by an electromagnet or a mechanical thermostat link. This leaves birds exposed if power fails during a storm, so add a manual crank and good roof overhang.
- Control order: heat overrides everything (open), then ammonia or humidity (part open), then rain and wind (close the windward side only), then chick brooding warmth.

### Gaps
- No trial found comparing automatic with manual curtains on temperature, ammonia or deaths in a hot humid climate.

## 6. Do cooled floors or perches help, and at what energy cost?

### Takeaway
Cooled perches work, and one layer trial measured fewer deaths. But chilled systems need over 1 kW per 100 birds and drip in humid air. Only a passive version using borehole water already being pumped is worth considering.

### Cited Findings
- Caged hens over two heat episodes at 35 C: cumulative **mortality 2.78% with cooled perches, 3.70% with uncooled perches, 10.19% with none**. Cooled perches beat no perch, but were **not** significantly better than uncooled perches. Egg production was 77.6%, 74.9% and 72.6%. Chilled supply was 10 C. [FT] — [Hu review 2021](https://pmc.ncbi.nlm.nih.gov/articles/PMC8614426)
- Measured heat gain by the perch loop was 43.2 W per hen housed (about 256 W per metre) with 20 C average inlet water. [FT] — same source
- Heat lost through broilers' feet was only 0.65 to 5.09 W per bird at 29 to 37 C air. Cool roosts lowered mortality and raised live weight, but worked better **below 30 C than above it**. Condensation did not significantly wet the litter. [AB] — [Okelo 2003](https://agris.fao.org/search/en/records/65deaff20f3e94b9e5d07f92)
- Broilers at 32.6 C with perches cooled by circulating **tap water** gained faster and used feed better. [AB] — [Reilly 1991](https://doi.org/10.3382/ps.0701699)
- Summer broilers with cool perches gained more and panted less. [AB] — [2012 trial](https://doi.org/10.3382/ps.2011-02058). In contrast, a 2024 trial found cooled perches **increased** foot pad dermatitis. [AB] — [2024 trial](https://doi.org/10.1016/j.rvsc.2024.105433)

### Inferences
- **Chiller power [CALC]:** 43.2 W x 100 hens = 4.3 kW of heat; at an assumed coefficient of performance of 3 that is about 1.4 kW per 100 birds. Most of it cools the room and pipe, not the bird (5 W or less through the feet).
- **Condensation [CALC]:** at 33 C and 70% RH the dew point is 26.8 C. Any pipe colder than that sweats.
- **Passive version [CALC]:** absorbing 0.5 to 1 kW per 100 birds with a 2 C water rise needs about 215 to 430 L/h, so it makes sense only if that water is then used. Do not send warmed water to the drinkers.
- Failure risks: leaks onto litter, corrosion, slime, birds not using perches (heavy broilers often do not).

### Gaps
- No low-cost passive perch trial in West Africa, and no trial of cooled floors for broilers, was found. Nigerian borehole water temperature was not checked.

## 7. Which combinations give the most relief per watt and per cost, and what does not suit humid air?

### Takeaway
Build in this order: (1) insulated or shaded roof, open ridge and clear side openings; (2) large slow brushless ceiling fans at 1 to 1.5 m/s; (3) short timed coarse wetting, only with fans running and RH below about 80%. Automatic curtains are a safety and air-quality layer, not a cooling layer.

### Cited Findings
- Foggers and pads tend to push house air above 70% RH, which hinders panting. [FT] — [Liang 2020](https://www.frontiersin.org/articles/10.3389/fvets.2020.544814/pdf)
- Pads cannot be used with open-curtain ventilation because they need a sealed house and a pressure drop. On very humid days only a little fog can be added. But afternoon RH falls, so evaporative cooling "can be useful even in very humid climates". [FT] — [Kentucky ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)
- Open-sided houses at **high bird density** are generally not feasible where temperatures are consistently 95 to 100 F (35 to 38 C). [FT] — [Aviagen manual](https://aviagen.com/assets/Uploads/Environmental-Management-Broiler.pdf)

### Inferences
**Comparison per 100 birds** (power and water are [CALC] unless a source is given above; cost rank is judgement, 1 = cheapest)

| Method | Effect on birds | Power | Water per hot day | Evidence in humid air | Build from scratch? | Main failure | Cost rank | Verdict |
|---|---|---|---|---|---|---|---|---|
| Roof insulation or mat ceiling | Cuts roof heat about 85%; 7 F lower house air in one report | 0 | 0 | Works at any RH | Yes | Fire, pests, storms | 2 | **Do first** |
| White or lime roof | 0.9 C lower daily maximum (houses for people) | 0 | 0 | Works at any RH | Yes | Washes off, dirt | 1 | Do with insulation |
| Large slow DC ceiling fans, 1 to 1.5 m/s | 0.8 to 1.4 C effective at 34 C (flock form); up to 3.5 C or more (single bird) | 11 to 48 W | 0 | Good: 35 C, 60% RH | Frame, hub and blades yes; buy the motor | Power cut, dead spots, useless near 38 C | 3 | **Core** |
| Small fast fans at 2 m/s | 1.9 C effective at 34 C | 89 to 113 W | 0 | Good | Buy | Piling, dust | 3 | Hot spots, heavy birds |
| Coarse wetting plus fans | Up to 7 to 14 W per bird removed; core 0.5 to 1 C lower in reviewed broiler work | about 4 Wh per day plus fans | 10 to 20 L | Tested to 68% RH, weak in still air | Yes | Wet litter, stuck valve | 2 | **Add third, with interlocks** |
| Automatic curtains | Rain, draught and gas control | under 6 Wh per day | 0 | No trial found | Yes | Fails closed; wind damage | 2 | Yes, drop-open design |
| Punkah | Unknown | about 12 W per flap (estimate) | 0 | None | Yes, easily; hand-powered possible | Wear, poor reach | 1 | Bench test only |
| Travelling or oscillating fan | Average of on and off time | about 9 times steady fan for same average | 0 | None found | Yes | Jams, cables | 3 | Avoid rail version |
| Bird-level duct | Patchy | about 32 W | 0 | None found | Yes | Blockage, uneven | 3 | Cages only |
| 300 mm wind turbine vent | Negligible | 0 | 0 | Bench flows only | Hard | Reverses under 1 m/s wind | 2 | Reject |
| Solar chimney | Air quality only | 0 | 0 | None found | Yes | Weak at night | 2 | Optional |
| Chilled perch | Good; deaths measured | about 1,400 W | Closed loop | Condensation risk | Partly | Leaks, sweating | 5 | Reject |
| Fogger in open house | Small air cooling | High-pressure pump | High | Poor; wets litter | Partly | Blocked nozzles | 3 | Reject for humid hours |
| Pad and tunnel fan | See below | About 270 W (1,070 W per 50 m2 at 1.5 m/s) | High | Falls with RH | Pads yes | Needs sealed house; deadly in power cut | 5 | Does not suit this house |

- **Pads in humid air [CALC, 75% efficiency]:** 34 C at 50% RH leaves the pad at 27.5 C and 84% RH; at 70% RH, 30.4 C and 91%; 32 C at 80% RH gives only 29.8 C and 95%. The cooling is real on dry afternoons. The rejection is mainly about sealing, power and outage risk, and secondarily humidity.
- **Relief per watt, ranked:** roof (infinite), wetting (highest of the powered steps, but only with fans), slow ceiling fans, small fast fans, ducts, tunnel, chiller.
- **Power budget for 400 broilers in 50 m2 [CALC]:** three ceiling fans 90 W x 12 h = 1,080 Wh; pump 16 Wh; curtains 25 Wh; controller assumed 2 W x 24 h = 48 Wh. Total about 1.2 kWh per day, or about 0.3 kWh per 100 birds. Fans dominate, so spend on motor and blade efficiency.
- **Safe control logic:** fans from about 27 to 28 C for birds over 4 weeks, stepping up with temperature. Above 35 C, fans plus wetting. Above 37 to 38 C with no wetting available, do not rely on fans: raise an alarm, provide shade and cool water, and reduce crowding. Setpoints are starting points derived from the sources above and need local testing.
- **Limit of the design:** nothing here lowers air temperature much. At a constant 35 C and 60% RH, birds became hyperthermic even at the best air speed. Lower stocking density in the hot season is the cheapest extra margin.

### Gaps
- No trial tests roof, fans and wetting together in a small open-sided tropical house, so the combined effect is unproven. Do not claim reduced deaths for this design.
- Naira prices and local motor availability were outside this scope.
- First tests to run: bird-level air speed grid for each fan option (including one punkah), roof underside temperature with and without a ceiling, and litter moisture under the wetting schedule at 60 to 85% RH.
