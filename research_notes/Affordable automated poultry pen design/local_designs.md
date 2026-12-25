# Low-cost, locally made designs that monitor and change the environment in small poultry houses

Evidence labels: **[Full text]** = the paper or page was opened and its relevant sections read; **[Part read]** = document opened, only some sections read; **[Abstract]** = abstract only; **[Search summary]** = seen only in a search result, so treat it as a lead and not as evidence. "My reading" or "my arithmetic" marks this note's own judgement. Research done to 24 Dec 2026.

## 1. Which Nigerian university or workshop prototypes automate poultry house conditions?

### Takeaway
Nigerian prototypes mostly combine a cheap microcontroller and sensor with a bought fan and a heater or bulb, and few report cost, power use or credible bird results. The most convincing live-bird evidence comes from a GSM alert system that controls nothing and a 2001 solar brooder that is not automated.

### Cited Findings

**Systems that act on the environment**

- **Solar IoT pen, Benue State Polytechnic (2025) [Part read; limitations section not read].** [Source](https://www.iahiservices.com/journal/index.php/FRAS/article/download/136/74)
  - Bought: ESP32, DHT11, light and ultrasonic sensors, 50 W solar panel, 12 V 7 Ah battery, 12 V DC exhaust fan, LED light, pump, Blynk app.
  - Logic: fan on above 30 °C; humidifier on below 60% RH.
  - Test: 30 broilers for 30 days with a comparison pen. Reported 26–29.5 °C against 23–33 °C, mortality 2% against 6%, FCR 1.7 against 1.9, uptime 98.6%.
  - Energy: about 210 Wh/day generated, 175–200 Wh/day used. The DHT sensor needed weekly dusting.
  - Cost: called affordable, but no cost breakdown was seen.
  - My reading: treat the bird results as weak. 2% and 6% of 30 birds are 0.6 and 1.8 birds. A 12 V 7 Ah battery stores only about 84 Wh. An exhaust fan alone cannot hold a pen below outdoor air temperature.
- **IoT broiler-room controller, Kano (2025) [Full text].** [Source](https://journals.ust.edu/index.php/JST/article/download/2516/2113/8345)
  - ESP32, DHT11, light sensor, 12 V battery, relay-driven fan. A red bulb stood in for the heater "for demonstration purposes".
  - The setpoint fell from 32 to 20 °C over 7 weeks, but measured weekly averages stayed at 29.25–30.58 °C and RH at 37.7–45.4%. My reading: it did not follow its own schedule.
  - Authors admit humidity control was inadequate. There was no real-time clock, so a restart reset the schedule to week 1. The web page had no login security.
  - No cost, wattage, bird count or bird outcome reported.
- **Battery-cage controller, Awka/COOU (2025) [Full text].** [Source](https://ijiets.coou.edu.ng/uploads/papers/paper_69ef52cbce6964.13363369.pdf)
  - ESP32, LM35, DHT22; switches a fan or heater. A geared DC motor moves feed and droppings.
  - Results are mainly screenshots. No cost, fan size, bird number or bird outcome.
- **IoT system on a farm in Ogun State, southwest Nigeria (2025) [Abstract].** [Source](https://bjeps.alkafeel.edu.iq/journal/vol6/iss2/3)
  - Monitors and regulates temperature, humidity, water, ammonia and light. Reported 27–32 °C, RH 71–72%, ammonia peak 30 ppm.
  - A later paper puts its cost at about USD 80–100 (second-hand figure). [Source](https://www.jards.ugal.ro/images/jards/journal/2026_2/Abubakar_et_al.pdf)
- **Semi-automated box brooder, Ibadan [Search summary].** Local materials; a PLC controls heater and humidifier; 84.5% efficiency claimed; no cost found. [Source](https://www.academia.edu/22171135/Development_of_Semi_Automated_Portable_Box_Poultry_Brooder)
- **Temperature-controlled solar chick brooder (2012) [Search summary].** Design target 34 to 24 °C; about ₦150,000 (2012 naira). [Source](https://www.academia.edu/67883440/)

**Monitoring or passive systems with useful evidence**

- **GSM early-warning unit, Niger State (2026) [Full text].** [Source](https://www.jards.ugal.ro/images/jards/journal/2026_2/Abubakar_et_al.pdf)
  - Arduino Uno, DHT22, SIM800L, infrared droppings sensor (83.3% accuracy), 12 V battery. **It sends alerts only**; farmers then opened flaps or added shade and water.
  - Three farms of 100–150 broilers, 8 weeks. Mortality fell from 14.8% to 7.2%, response time from 38 to 11 minutes; 96% of SMS arrived.
  - Caveat: compared with the farms' previous three cycles, with no concurrent control. No cost table seen.
- **Solar-supplemented brooder, Port Harcourt (2001) [Abstract].** [Source](https://epubs.icar.org.in/index.php/JAE/article/view/14113)
  - 1.35 m² flat-plate collector and 2 m³ rock bed; 100 chicks per stocking, five stockings over two years, against a kerosene brooder.
  - Chick mortality 50% lower over 28 days; 68% of kerosene saved. Passive, not automated.
- **Trombe-wall solar brooder, Nsukka (2021) [Part read].** Built and used to validate a thermal model. No automation details captured. [Source](https://cigrjournal.org/index.php/Ejounral/article/download/6833/3747)
- **Cloud monitoring unit (2020) [Part read].** Monitoring only. Says the cost of most reviewed systems seems unaffordable to rural Nigerian farmers. [Source](https://azojete.com.ng/index.php/azojete/article/download/181/127)
- **Machine-learning monitor, Uyo (2024) [Part read].** 8,412 samples, 98% classification accuracy; monitoring only. [Source](https://journals.unizik.edu.ng/ujeas/article/download/4774/3907)
- **Heat-index study, Akure (2021) [Abstract].** 50 broilers, 6 weeks; wet-bulb temperature matters more than earlier heat indices assumed. [Source](https://cigrjournal.org/index.php/Ejounral/article/download/6425/3677/34415)

**The one itemised naira build found (a produce cooler, not a poultry unit)**

- **Evaporative cooler, southwest Nigeria (2022) [Full text].** [Source](https://uhra.herts.ac.uk/id/eprint/9967/2/1_s2.0_S2772427122001012_main.pdf)
  - Made locally: steel and aluminium body, fibreglass insulation, pads of jute, palm-fruit fibre or charcoal. Bought: pump, three small fans, speed control.
  - **₦53,500 (about USD 89) in 2022**, including pump ₦6,000, three fans ₦3,000, speed control ₦5,500, sheet steel ₦4,500 and labour ₦4,000.
  - Cooling efficiency 55.9–78.62% at 3.0–4.5 m/s. Authors call good performance "nearly impossible in a very wet month" and advise dry-weather use only, so farmers do not lose trust.

**Commercial Nigerian products**

- **PenKeep [Full text of news article].** Described as smart poultry climate control; won a ₦100m prize in 2026. The founder names funding, infrastructure and electricity as constraints. No price, actuator or deployment data given. [Source](https://techeconomy.ng/fg-100m-award-penkeep-climate-smart-agritech)
- A Benin paper lists PenKeep at USD 2,000–3,000 with no offline mode (a competitor's figure). [Source](https://article.sciencepg.com/pdf/j.sjee.20251302.14)
- **Anatsor AIPMS, Abuja [Full text of pitch page].** Claims automatic climate adjustment and optional solar; no actuators, price or results. [Source](https://solve.mit.edu/solutions/101536)

### Inferences
- The electronics are no longer the hard part. The mechanical side (moving air, moving curtains) is bought in or left out.
- Four features should be standard because earlier units failed without them: real-time clock, offline operation, a dust-tolerant or easily cleaned sensor, and manual override.
- The GSM study suggests a loud, early alert plus simple farmer action may deliver much of the benefit. Automation should be tested against alert-only, not only against nothing.

### Gaps
- No Nigerian prototype was found with all three of: itemised naira cost, measured wattage, and live-bird results in hot weather.
- AJOL and academia.edu refused access, so several Nigerian papers were not read, including a 2025 low-cost temperature and humidity regulator. [Title only](https://doi.org/10.4314/wojast.v17i1.56)

## 2. Which designs elsewhere make fans, winches, sprinklers or controllers locally or from salvage?

### Takeaway
Controllers are widely home-built for roughly USD 70–220, but nearly every one drives bought fans. The best-documented air mover that ordinary people can build is the 1967 "punkah-pump", a swinging wooden frame with plastic flaps, which has not been shown to work with poultry.

### Cited Findings

**Home-made air movers**

- **Punkah-pump, Oak Ridge (1967) [Full text].** [Source](https://www.osti.gov/servlets/purl/4455031)
  - Wooden frame hung on door hinges, plastic-film flaps on coat-hanger wire, string or wire stops, pulled by a cord over a pulley. Flaps close on the power stroke and open on the return.
  - 3 ft model: over 1,800 cfm (about 3,060 m³/h) through open doorways, but only about 500 cfm against a 3 sq ft opening. About 9 man-hours to build.
  - 6 ft × 29 in model: 4,450 cfm (about 7,560 m³/h) with side baffles, 3,700 cfm without.
  - Power: under 0.05 hp (about 37 W) at about 5,000 cfm. The report conflicts with itself: a footnote says "less than 0.5 hp". My arithmetic on ideal air power supports the lower figure, but it must be measured.
  - Taped polyethylene flaps last over 1,000 working hours (about 6 weeks if run nonstop, my arithmetic).
  - Untrained people could not build it from brief drawings but could from tested step-by-step instructions.
  - It was human-powered. No motor or poultry test there.
- **2.5 m plywood-blade poultry paddle fan (1998) [Search summary].** Best at 150 rpm and 15° pitch: about 1.2 m/s average at floor level, about 12 m³/s, 0.036–0.046 m³/s per watt. That implies about 260–330 W (my arithmetic). [Source](https://katalog.lib.cas.cz/KNAV/EdsRecord/edsair,edsair.doi...........31fe7e29204223a418618821474f29b4)
- **Reused aircraft propellers as livestock fans, Ohio [Search summary].** Used propellers cost USD 150–300. [Source](https://www.farmshow.com/a_article.php?aid=10235)

**Benchmarks for bought fans**

- **Ceiling and mixing fans, Bonn (2014) [Full text].** A 1.4 m, 70 W ceiling fan averaged 1.56 m/s; a 0.9 m, 60 W fan 1.04 m/s. At 1 m height, speed fell to near zero by 0.8–1 m from the centre. Mixing fans used 230 W (2.18 m/s) and 630 W (3.94 m/s). The paper gives 1.5–3.0 m/s as optimal in heat. [Source](http://article.sapub.org/pdf/10.5923.j.ijaf.20140403.01.pdf)
- Dirty shutters can cut fan airflow by up to 40% **[Search summary]**. [Source](https://extension.msstate.edu/publications/fan-selection-for-poultry-housing)

**Home-built controllers and complete systems**

| Design | Made or assembled | Bought actuators | Cost | Test | Main weakness |
|---|---|---|---|---|---|
| [Egypt 2025](https://pmc.ncbi.nlm.nih.gov/articles/PMC12391344) **[Part read]** | Arduino Mega unit with GSM alerts, pump-flow and fan-speed fault detection | Pump, suction fan, cooling pads | USD 76 whole electronic system; USD 37.5 sensing unit | Sensor calibration and laboratory prototype | Laboratory only, no birds. The paper's cost table lists electronics only: fan, pump, pads and power supply are not in the USD 76 |
| [Bangladesh 2025](https://assets.cureusjournals.com/artifacts/upload/original_article/pdf/9291/20260120-166147-p0zpoc.pdf) **[Full text]** | Arduino Mega, 6 DHT11, 2 MQ137, SMS, SD card | Ceiling fan USD 20, 4 exhaust fans about USD 15 each, 2 heaters, humidifier | About USD 200–220 (my sum) | 90 vs 90 birds, 35 days: 2,605 vs 2,064 g; survival 94.4 vs 81.1%; ammonia 18.3 vs 27.0 ppm | **Cold-season heating trial**; one shed per treatment; mains powered; no wattage |
| [Benin 2025](https://article.sciencepg.com/pdf/j.sjee.20251302.14) **[Full text]** | ESP32, heat-index logic, offline storage, GSM | 370 W extractor (1,700 m³/h), gas heater | USD 1,612.50 plus USD 5/month; 2.7 kWh/day; 2 × 400 W solar panels | Model house, simulated conditions, 6 weeks | Bird gains are assumptions; payback stated as both under 6 months and 1.33 years |
| [Tanzania 2022](https://dspace.nm-aist.ac.tz/server/api/core/bitstreams/9774b4ce-4a42-46a4-91d3-e321d3d4ae6f/content) **[Full text]** | Raspberry Pi gateway, ESP nodes, offline mode | Fan, heater | No total found | 7 days, 91.96% reliability | Failed at night in power cuts until solar and a battery were added; no bird results |
| [Philippines 2026](https://rsisinternational.org/journals/ijriss/uploads/vol10-iss9-pg6904-6907-202610_pdf.pdf) **[Full text]** | ESP32 controller, solar | Industrial fan, three speeds at 30/32/35 °C | ₱4,034 | Two trials, 1.03 s response | No birds, humidity or airflow measured |
| [Lampung, Indonesia 2026](https://penerbitgoodwood.com/index.php/jkbpm/article/download/6767/2129) **[Full text]** | Single-layer, hand-soldered circuit board, chosen to cut cost | Fan, lamp, pump | Not given | Simulated in the laboratory | No farm test |

**Other useful cases**

- **Jepara, Indonesia (2019) [Full text].** A real 2,000-bird curtain-sided house got an automatic gas heater for brooding, then a blower and mist sprayer. The roof and curtains were repaired and the farmer trained at the same time. FCR went from 1.6 to 1.4 and deaths from 200 to 100. It is a before-and-after comparison, so the automation effect cannot be separated. Curtains stayed manual; no cost given. [Source](https://publikasiilmiah.unwahas.ac.id/index.php/ABD/article/download/3014/2922)
- **Coconut-coir pads, Bangalore (2023) [Full text].** 57–68% efficiency at 0.17–0.25 kW fan power; produce store, not poultry. [Source](https://agriculturejournals.cz/doi/10.17221/41/2021-RAE.pdf)
- **Car power-window motor, Indonesia [Search summary].** ESP32 and a 12 V window motor drive a feed auger, which shows the salvaged motor can be controlled cheaply. [Source](https://proceeding.unnes.ac.id/psnk/article/download/3080/2543/7401)
- **Beeswax brooder, Cameroon (2024) [Full text of article].** Wax in reused jars inside an insulated wooden box, 30–40 chicks, 8-hour target. An earlier solar panel, battery and bulb version was "prohibitively expensive and hard to maintain". The new box costs about 5% of the prototype. No mortality data. [Source](https://news.mit.edu/2024/d-lab-grid-brooder-saves-chicks-money-using-locally-manufactured-thermal-batteries-0812)
- **Humid-tropics review (2026) [Part read].** Evaporative systems lower house temperature by about 2–6 °C; calls for humidity-aware control; notes cost, complexity and limited field validation. [Source](https://journal.kdp.co.id/index.php/japsi/article/download/101/80)

### Inferences
- A motor-driven punkah is worth prototyping: carpentry, plastic film and a slow motor, with possibly tens of watts. A paddle without valves may suit open pens better, because birds need air speed and not pressure. Air speed at bird height, dust, noise and flap life are all unknown.
- Small ceiling fans cover a small circle, so fan count and spacing matter more than controller sophistication.
- A fan cools birds by moving air; it does not cool the pen below outdoor temperature. Misting or pads should be locked out when humidity is high.

### Gaps
- No published poultry ventilator made from a car radiator fan, wiper motor, washing-machine motor or bicycle parts was found, and no motorised punkah for poultry.
- No locally fabricated African or Asian poultry fan with both measured airflow and watts was found.

## 3. Automated side curtains, ridge vents and roof vents: what actuator and power?

### Takeaway
Automatic curtains are proven in large US houses and one well-documented hobby greenhouse, but the low-cost poultry versions found are tabletop models. The useful ideas to borrow are counterweights, limit switches, a hand crank, and curtains that fall open when power fails.

### Cited Findings

- **Manual curtains are already the main tool.** In a Tanzanian survey of 120 farmers, 47% used curtains to manage house conditions; 34.8% used charcoal and about 4.5% electricity **[Full text]**. [Source](https://dspace.nm-aist.ac.tz/server/api/core/bitstreams/9774b4ce-4a42-46a4-91d3-e321d3d4ae6f/content)
- **Poultry curtain patent US5031574 [Full text].** A hydraulic cylinder or screw jack pulls cables; weights lower the curtains; each curtain keeps a hand-crank winch; thermostat relays control it; walls up to 500 ft. No wattage. [Source](https://patents.google.com/patent/US5031574)
- **Fail-open patent US3973173 [Full text].** On power loss, a capacitor-powered solenoid releases the winch latch after a delay and the curtain falls open by its own weight. [Source](https://patents.google.com/patent/US3973173A/en)
- **Fail-open patent US5119762 [Tool summary of patent page].** Water pressure locks the winch; on power failure a battery timer (three minutes suggested) vents the water and the curtain drops. [Source](https://patents.google.com/patent/US5119762A/en)
- **Greenhouse roll-up side, US hobby build [Full text].** 24 V DC curtain motors climb a vertical guide pipe; solar with four 12 V 12 Ah batteries; a mechanical thermostat that needs no power; built-in limit switches with diodes. The builder says commercial equivalents exceed USD 4,000. No performance data. [Source](https://hackaday.io/project/188763-greenhouse-ventilation-robot)
- **Brazilian models:**
  - Aviary mock-up (2014) **[Full text]**: Arduino, servo-driven curtain, rain sensor, clock for bird age. Curtain closes 50%, then 90%, if cold persists. Authors say parts must be replaced and fault handling added before farm use. [Source](https://periodicos.univali.br/index.php/acotb/article/download/5365/2820)
  - Pig-house prototype (2015) **[Full text]**: temperature, rain, wind and gas sensing; tiny 28BYJ-48 stepper for the curtain; a small DC motor with a propeller serves as wind sensor. The farmer interviewed had to adjust curtains by hand even before dawn. [Source](https://periodicos.univali.br/index.php/acotb/article/download/7063/3986)
  - Greenhouse model, 1.0 × 0.4 × 0.4 m (2018) **[Part read]**: stepper motor, spool and cord; curtain made from scrap; under R$500 to reproduce; ran one week without crashing. Authors say the curtain mechanism was the **hardest actuator problem**. [Source](https://periodicos.utfpr.edu.br/rcaa/article/download/7437/5290)
- **Indian supply [Search summary; asking prices].** Curtain winching at about ₹25 per sq ft, minimum 2,000 sq ft; one automatic system listed at ₹478,072. [Source](https://www.indianagrotechcompany.in/poultry-curtain-system.html), [Source](https://www.tradeindia.com/manufacturers/poultry-curtains.html)
- **Wax-cylinder roof openers [Search summary].** Lift about 7 kg and open about 35 cm with no electricity; sold for greenhouses. [Source](https://www.desertcart.co.za/products/26317946-automatic-greenhouse-vent-opener.md)
- **Pads do not suit open curtains.** Extension guidance says pad-and-fan cooling cannot be used with natural ventilation; such houses can only use fogging or misting **[Search summary]**. [Source](https://afs.mgcafe.uky.edu/poultry/chapter-9-evaporative-cooling-systems)

### Inferences
- A motorised curtain uses energy only while it moves, unlike a fan. That makes it the best first actuator for a small battery.
- A counterweighted curtain on one long shaft, driven by a salvaged 12 V power-window or wiper motor, with limit switches and a hand crank, looks feasible. No tested example was found, so torque and stall protection need bench testing.
- "Fail open" suits adult birds in heat. During brooding or driving rain it could harm chicks, so the default must be switchable by bird age.
- A wax opener on a small ridge flap is a no-power backup worth trying. It responds to temperature only, not humidity or ammonia.

### Gaps
- No measured watts, watt-hours per movement or curtain torque for a small open-sided poultry house was found.
- No test of an automated ridge or roof vent on a small tropical poultry house was found.

## 4. What explains adoption or failure?

### Takeaway
Cost, lack of knowledge and unreliable power are the barriers best supported by the sources read. Evidence on spare parts and repair after the project ends is almost absent, so claims about it are mostly inference.

### Cited Findings
- **Cost and knowledge.** Among the Tanzanian farmers surveyed, reasons for not using such technology were cost (43%), lack of knowledge (38%) and features that did not fit (7.3%) **[Full text]**. [Source](https://dspace.nm-aist.ac.tz/server/api/core/bitstreams/9774b4ce-4a42-46a4-91d3-e321d3d4ae6f/content)
- **Power cuts.** The same system failed at night until it had solar and a battery **[Full text]**. [Source](https://dspace.nm-aist.ac.tz/server/api/core/bitstreams/9774b4ce-4a42-46a4-91d3-e321d3d4ae6f/content)
- **Support beyond the device.** Sustained adoption by African smallholder poultry keepers needs delivery models, training, marketing, finance and risk reduction **[Abstract]**. [Source](https://edepot.wur.nl/566778)
- **Batteries and complexity.** The Cameroon brooder team dropped its solar-electric version because it was costly and hard to maintain **[Full text of article]**. [Source](https://news.mit.edu/2024/d-lab-grid-brooder-saves-chicks-money-using-locally-manufactured-thermal-batteries-0812)
- **Trust.** The Nigerian cooler authors warn against selling evaporative cooling for wet months, because failure would cost farmers' confidence **[Full text]**. [Source](https://uhra.herts.ac.uk/id/eprint/9967/2/1_s2.0_S2772427122001012_main.pdf)
- **Instructions.** Punkah-pump trials found that people needed tested, step-by-step instructions, not drawings alone **[Full text]**. [Source](https://www.osti.gov/servlets/purl/4455031)
- **Maintenance.** Weekly sensor dusting was needed in the Benue pen **[Part read]**. [Source](https://www.iahiservices.com/journal/index.php/FRAS/article/download/136/74) The Egyptian system needs periodic sensor calibration and GSM coverage **[Part read]**. [Source](https://pmc.ncbi.nlm.nih.gov/articles/PMC12391344)
- **Low-tech interfaces.** A Malawi coop sensor used basic-phone USSD menus in 15 households for a month **[Search summary]**. [Source](https://www.aminer.org/pub/6155a17891e011ec64a8a320/nkhukuprobe-using-a-sensor-based-technology-probe-to-support-poultry-farming-activities)
- **Spread through visits.** A zero-energy cooling chamber was copied in Kano after a group field visit **[Search summary]**. [Source](https://ifdc.org/2025/10/29/zero-energy-cooling-chambers-spreading-post-harvest-innovation-from-ogun-to-kano/)

### Inferences
- Design for: stand-alone operation without internet, SMS or a light and buzzer, hand operation of every moving part, and parts sold in ordinary motor-spares and electrical markets.
- Offer it in stages: roof, shade and curtain repair first, then alerts, then the curtain motor, then air movers. Jepara supports pairing building repair and training with automation.
- Publish a tested build manual, and have someone outside the team build from it.

### Gaps
- No follow-up of any prototype a year or more after installation was found, so failure rates, repair cost and spare-part problems are undocumented.
- No evidence was found on financing specific to pen-automation equipment in Nigeria.

## 5. What has nobody apparently done?

### Takeaway
No published, farm-tested, low-cost automatic curtain or locally built low-power air mover for small open-sided poultry houses in West Africa was found. This is "not found in this search", not proof that it has never been done.

### Cited Findings
- **How thoroughly this was searched.** About 33 web searches (English, Indonesian, French, Portuguese), about 37 OpenAlex queries and one PubMed query. More than 50 documents were attempted and about 25 opened in full or part.
- **Not found:**
  1. A built and farm-tested automatic side curtain for a small open-sided house in Nigeria, elsewhere in West Africa, India, Bangladesh, Indonesia or the Philippines. The closest are the [2014](https://periodicos.univali.br/index.php/acotb/article/download/5365/2820) and [2018](https://periodicos.utfpr.edu.br/rcaa/article/download/7437/5290) Brazilian models and a [US greenhouse](https://hackaday.io/project/188763-greenhouse-ventilation-robot).
  2. A motorised punkah or flap air mover for poultry. The closest is the human-powered [1967 punkah-pump](https://www.osti.gov/servlets/purl/4455031).
  3. A salvaged-motor poultry ventilator with measured airflow and watts.
  4. A Nigerian prototype reporting itemised naira cost, wattage and hot-season live-bird results together.
  5. A wax-driven ridge vent, or an African-made turbine vent, tested on a poultry house.
  6. A comparison of alert-only against automatic control on the same farms.

### Inferences
- The strongest novelty claim is the **combination**: humidity-aware control, a motorised existing curtain that fails safe, and a carpenter-built low-watt air mover, tested with birds in hot weather with full naira costs.
- No single part is new. Curtain motors, fail-open drops, punkahs and heat-index control all have precedents, so the claim should be about local fabrication, cost and field evidence.
- A credible trial needs several pens per treatment, a concurrent control, whole-bird mortality counts, air speed at bird height, and watt-hours per day.

### Gaps
- **Blocked or unavailable, and not bypassed:** AJOL, academia.edu, PMC web pages, ScienceDirect, core.ac.uk, ACM, the Ogun State paper's PDF, GSMA, one Indonesian journal, Iowa State repository, several Nigerian university repositories, and a library catalogue. The Egyptian paper was read through PubMed's own service instead.
- **Not searched:** Hausa, Yoruba, Hindi or Bangla sources, YouTube, Facebook groups and patents outside the US. Many Nigerian theses are not online. Farmers or welders may already have built such devices without publishing.
- **Next checks:** ask southwest Nigerian agricultural engineering departments and fabricators directly, and look for local videos, before making any "first" claim.
