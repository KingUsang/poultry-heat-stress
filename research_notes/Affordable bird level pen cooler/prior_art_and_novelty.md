# Prior art and novelty: a small solar evaporative cooler that delivers air at bird height

Labels: **[FT]** full text or whole page read. **[Part]** part of a long document read. **[AB]** abstract or patent abstract and claims read. **[SS]** search summary only, source not opened. **[OI]** own inference. Search date: December 2026. This file builds on `local_designs.md` and `competitors_and_costs.md` and does not repeat them.

"Our device" means: wet pad + fan + duct at chicken height + small solar panel + a control box that uses temperature, humidity and bird age, for open-sided Nigerian pens under 1,000 birds.

## 1. Which products, projects, patents and papers already cover this?

### Takeaway
Every part of the idea already exists, and two sources come very close. A 2003 Brazilian trial put a wet pad, a fan and a perforated tube in open poultry houses. An Indian programme has given about 400 solar coolers to farmers with 500 to 700 birds.

### Cited Findings

**A. Closest matches, ranked by how near they are to our device**

| Source | How it works | Price, watts, airflow | Result | How close | Label |
|---|---|---|---|---|---|
| [Brazil 2003, broiler breeders](https://doi.org/10.13031/2013.14095) | Fan jet + polytube (air tube) + wet cellulose pad in **open** houses; compared with five other systems, six replicates | Not in abstract | One of the best three systems for heat index and hatchability, but its **litter was the wettest** | **Very close.** Pad, duct and open poultry house. No solar, humidity or age control mentioned | [AB] |
| [India, Kesla Poultry Society with SELCO Foundation, 2024](https://india.mongabay.com/2024/04/experimenting-with-shed-design-to-reduce-heat-stress-in-livestock-poultry/) | Solar-operated coolers placed in small broiler sheds; about 400 distributed | About **Rs 40,000** each; watts and airflow not stated | Production cost down Rs 2.17/kg; farmers paid Rs 5,233 per batch with a cooler against Rs 4,312 without; flocks of 500 to 700 birds | **Very close.** Same user, same flock size, solar, in the field. No duct or smart control mentioned | [FT], news article; figures are the Society's own |
| [Botswana 2026, SSRN preprint](https://papers.ssrn.com/sol3/papers.cfm?abstract_id=7358838) | Portable solar cooler, 0.9 x 0.9 m wooden cabinet, wood-shavings pad, extractor fan, 400-bird naturally ventilated house | **1,000 W** panel plus inverter; price and airflow not seen | 32.56 to 21.07 °C **at the cooler outlet**; 74.55% average efficiency over 15 days | **Very close.** African, portable, solar, small farm. No duct, humidity or age control seen | [SS]; title and authors confirmed in OpenAlex, page blocked |
| [Lebanon 2021, American University of Beirut](https://doi.org/10.1016/j.biosystemseng.2021.01.002) | Dew-point evaporative cooler with a **localised** air system for the bird zone | Cost study, no unit price | Dew-point cooling cost 6.8% less than direct cooling; localised delivery cut cost a further 4.7% with similar conditions | **Close in principle.** Mostly computer model with an experimental check, not a product | [AB] |
| [Algeria 2023, Blida student thesis](https://di.univ-blida.dz/xmlui/bitstream/handle/123456789/26695/memoire%20finale%200.pdf) | Evaporatively cooled air blown into an experimental broiler house through ducts; triangle, square and round ducts compared | Not given | Simulation favoured a round duct 1.5 m long. The old pad-and-fan layout left uncooled areas | **Close student project.** Duct shape already studied. The wider project planned a prototype; this thesis only simulates | [Part] |
| [CN205807698U, China 2016](https://patents.google.com/patent/CN205807698U/en) | Portable 12 V air cooler: wet curtain, DC fan, DC pump, battery or solar cell | Not given | None | **Close hardware.** Not for poultry. Listed as expired | [AB] |

**B. Air ducted to the animal**
- Gree, China 2020: ducts inside a livestock house, one per cage tier, with holes on the underside that send air straight to the birds. Listed as active. No wet pad or solar in the unit — [CN214677123U](https://patents.google.com/patent/CN214677123U/en) [FT]
- China 2022: an air cooler outside a henhouse feeds a pipe with several directional outlets. Listed as expired for unpaid fees — [CN217284460U](https://patents.google.com/patent/CN217284460U/en) [AB]
- Pigs: a review describes small wet pads cooling air that is sent through plastic ducts with holes, or a PVC tube above the sow's head, in open-side-wall barns. Breathing rate fell from 62.5 to 46.6 breaths/min in one trial. In another trial duct-cooled rooms reached 92.5% humidity — [Godyń et al. 2020, found through PubMed](https://doi.org/10.3390/ani10091459) [FT]
- Dairy cows, open barn, China 2017: a cooler and a 30 m perforated duct made air only 1.5 °C cooler than fans did, yet body temperature fell — [Xie et al.](https://doi.org/10.25165/j.ijabe.20171006.3135) [AB]
- India sells ducted coolers for poultry sheds at 15,000 CMH (m³/h) and above — [Megastar](https://www.megastarcoolers.com/assam/commercial-air-cooler.html) [Part]. Others list 18,000 to 30,000 CMH, 1.5 to 3 kW and ducts to 20 m — [Ayzair](https://www.ayzair.com/products/duct-air-coolers) [SS]. These suit big sheds, not 100 birds.
- US patent, closed poultry house: wall-mounted indirect evaporative coolers push cooled air in. Listed as expired — [US8132535B2](https://patents.google.com/patent/US8132535B2/en) [AB]

**C. Smart control of poultry cooling**
- Humidity control is old: a 1997 US patent wets poultry-house pads according to outdoor humidity. Expired — [US6079365A](https://patents.google.com/patent/US6079365A/en) [AB]
- Age control is old too. One livestock ventilation patent, with an optional evaporative cooler, changes its target by **age or weight** — [WO2022112784A1](https://patents.google.com/patent/WO2022112784A1/en) [FT]. Others lower a thermostat as birds age — [GB2501533A](https://patents.google.com/patent/GB2501533A/en) [FT], or set sprinkler timing by bird age — [US9069362B2](https://patents.google.com/patent/US9069362B2/en) [FT]
- China 2017: henhouse pipes with wet-curtain bodies switch at 27 °C and 21 °C, with solar panels and a battery described. Listed as active — [CN107466898B](https://patents.google.com/patent/CN107466898B/en) [FT]
- A student project controls a solar ESP32 **mist** cooler for poultry by temperature and humidity — [GitHub](https://github.com/abutufavour7/poultry-cooling-system) [README read; country not stated]
- An Indian student paper (2021) combines solar panels, battery, and temperature and humidity control for a poultry shed — [IJARIIE](http://ijariie.com/AdminUploadPdf/Solar_Operated_Cooling_System_for_Poultry_Shed_ijariie14960.pdf) [AB]

**D. By country**

| Country | What was found |
|---|---|
| Nigeria | Solar exhaust-fan, fogger and sensor prototypes (see `local_designs.md`); a 2022 non-poultry pad cooler at ₦53,500; imported pad-and-fan systems for large houses, for example [15,000 birds](https://www.farmtecho.com/poultry-farming-news/15000-bird-broiler-cage-farm-nigeria/) [SS]. **A Nigerian-made solar wet-pad cooler for poultry was not found** |
| Kenya | Crop and fish coolers only, for example [Moi University's fish cooler](https://efficiencyforaccess.org/wp-content/uploads/Efficiency-for-Access-Design-Challenge-2020-2021-Final-Submission-Summaries-Y2.pdf) [Part]. Poultry cooler not found |
| Uganda | Student vegetable cooler with charcoal sides, fans and DC pump at **USD 548.25**; battery and panel cost most — [team 2021-05](https://efficiencyforaccess.org/wp-content/uploads/Efficiency-for-Access-Design-Challenge-2021-2022-Final-Submission-Summaries-Y3.pdf) [FT of entry] |
| India | The most active country: rows above, plus [solar fans and lime-washed roofs in Jharkhand](https://papaak.com/egg/rising-heat-puts-broilers-on-the-boil-in-jharkhand/), where 500 to 600-bird farmers could not afford coolers [FT] |
| Pakistan | Multan lab tests of direct, indirect and dew-point coolers for poultry; direct cooling lowered the heat index by 3.5 to 9 °C — [2021 paper](https://www.mdpi.com/2071-1050/13/5/2836) [Part]. Product not found |
| Egypt | Direct against indirect cooling in poultry houses — [2020 study](https://doi.org/10.21608/zjar.2020.110328) [title only here; a sibling note read the abstract]. Small product not found |
| Bangladesh | [Tin-roof shed temperature control, 2023](https://doi.org/10.3126/jdse.v9i01.70609) [title only]. Pad cooler for poultry not found |

**E. Homes**
- A school in the Navajo Nation, USA, built a home "cooler bucket" for under USD 50 that can run on solar — [KNAU](https://www.knau.org/knau-and-arizona-news/2018-01-31/the-star-school-wins-science-prize-for-low-cost-cooler-design) [SS]

### Inferences
- The Indian programme matters most for the pitch. A judge who knows it can say "this already exists for the same farmer". Mention it first and explain the difference. [OI]
- The Brazilian trial matters most for the engineering. It shows the pad-and-tube idea can work in open poultry houses, and it warns about wet litter. [OI]
- Outlet temperature is not bird temperature. Botswana's 11 °C drop was measured at the outlet, while the open dairy barn gained only 1.5 °C. [OI]

### Gaps
- The Botswana page and full paper were blocked (403). Its panel size, efficiency and temperatures come from a search summary.
- A Sudanese trial of positive-pressure evaporative cooling in open-sided broiler houses was blocked (403) — [core.ac.uk](https://core.ac.uk/download/524714071.pdf). It may be another close match.
- Watts, airflow, maker and drawings of the Indian coolers were not found.
- Also blocked or down: ResearchGate, poultryfan.in, some AUB theses, two Egyptian journals, the Nepal-hosted Bangladesh paper and one Gree patent page. A sister patent was read instead.

## 2. What is already known, what combination was not found, and how thorough was the search?

### Takeaway
No single part is new. One unit joining all of them for small open pens was not found, but combining known parts is likely to score only as a "small twist" unless the team adds a measured result or a new mechanism.

### Cited Findings

| Element of our device | Already known? | Evidence |
|---|---|---|
| Wet pad for poultry | Yes | [Brazil 2003](https://doi.org/10.13031/2013.14095) [AB] |
| Solar cooler for flocks under 1,000 | Yes, in the field | [India](https://india.mongabay.com/2024/04/experimenting-with-shed-design-to-reduce-heat-stress-in-livestock-poultry/) [FT] |
| Portable solar unit for a small African farm | Yes | [Botswana 2026](https://papers.ssrn.com/sol3/papers.cfm?abstract_id=7358838) [SS] |
| 12 V fan, pump and wet pad in one box | Yes | [CN205807698U](https://patents.google.com/patent/CN205807698U/en) [AB] |
| Wet pad + duct in an open poultry house | Yes | [Brazil 2003](https://doi.org/10.13031/2013.14095) [AB] |
| Duct outlets aimed at the birds | Yes | [CN214677123U](https://patents.google.com/patent/CN214677123U/en) [FT] |
| Cooling only the bird zone | Yes, modelled | [AUB 2021](https://doi.org/10.1016/j.biosystemseng.2021.01.002) [AB] |
| Humidity decides when the pad is wet | Yes | [US6079365A](https://patents.google.com/patent/US6079365A/en) [AB] |
| Target changes with bird age | Yes | [WO2022112784A1](https://patents.google.com/patent/WO2022112784A1/en) [FT] |

**Not found in this search**
- One small unit that joins a wet pad, a low duct at bird height, a small solar panel, and control by temperature, humidity **and** age, for open pens under 1,000 birds.
- Such a unit made or sold in Nigeria.
- Measured air temperature, humidity and speed **at bird height** from a portable poultry cooler.
- A published Nigerian parts list and price for a poultry cooler.
- A poultry pad-cooler test in humid southern Nigeria.

**How the search was made**
- About 28 web searches, mainly English, with one each in Chinese, Portuguese and French.
- About 31 OpenAlex queries, two PubMed queries (both returned nothing) and two Semantic Scholar records.
- 16 Google Patents queries, some in Chinese. Five or six failed with server errors. About 16 patent records were opened.
- Terms combined: poultry, broiler, chicken, hen; evaporative cooler, wet curtain, pad, swamp cooler; solar, DC, portable, modular; duct, polytube, localised, bird level, snout or zone cooling; plus each country name.
- **Not searched:** Espacenet, Lens, the Chinese, Indian and Nigerian patent offices directly, AJOL and Nigerian university repositories one by one, YouTube, Facebook, and Hindi, Urdu, Bangla, Arabic, Hausa, Yoruba or Igbo sources.

### Inferences
- **"Not found" is not proof that it does not exist.** The search was broad but shallow in patents and local languages. The safe sentence is: "In our search of papers, patents and products up to December 2026, we did not find one unit that combines these features for small open pens." [OI]
- **Do not say** "first solar poultry cooler", "first bird-level cooler" or "first age-aware controller". Each is contradicted above. [OI]
- As it stands, the idea sits around "Fair: small twist on what exists" on the competition's scale. It could reach "Good: clearly new angle" with proof. [OI]

| Possible new angle | Why it could count | Risk |
|---|---|---|
| **1. Knows when water hurts.** The box compares pad air with pen air and switches between wet, fan-only and off by age | Uses control to fix the known weakness: humid air and wet litter. Easy to demonstrate live | Humidity and age control exist separately, so show the exact rule and test data |
| **2. Bird-height proof.** Publish temperature, humidity and air speed at 10 to 30 cm, fan-only against wet | Such data was not found for small poultry coolers | The gain may be small, and the team must report it honestly |
| **3. A duct that grows with the flock.** Outlet height and direction change with age | Age-linked duct height was not found | Search for this feature was light; check again before claiming it |
| **4. Local cassette pad.** Snap-in jute, fibre or terracotta cassette, washed or replaced by the farmer | Local material and simple service | Local pads are widely studied, so novelty must lie in the cassette and measured life |
| **5. Flat-pack kit at a known naira price** | Direct answer to the Rs 40,000 barrier in India | Price alone is a business advantage, not an invention |

- **Recommended claim:** lead with angle 1, prove it with angle 2, and use 4 and 5 to show product quality. Treat 3 as an optional extra. [OI]
- Patents are national, so foreign ones may not block use in Nigeria. This is not legal advice, and nothing here checks freedom to operate. [OI]

### Gaps
- No professional patent search was made.
- Angle 3 and the exact wet/fan-only/off rule need one more focused search before anyone calls them new.

## 3. What does a finished room air cooler cost in Nigeria, and would it solve the problem?

### Takeaway
A finished mains cooler costs about ₦130,000 to ₦490,000, uses 60 to 350 W, and may claim more airflow than the team's design. So "we built a cooler" is a weak pitch. The case must rest on solar running, bird-height delivery, dust-proof cleaning and correct control.

### Cited Findings
All prices were on the seller's pages in December 2026. Airflow is the seller's claim, not a test.

| Model | Price | Power | Tank | Claimed airflow | Label |
|---|---|---|---|---|---|
| [Maxi 120-16AR](https://perfectmalls.com.ng/product/maxi-15l-air-cooler-fan-120-16ar/) | ₦130,000 | 60 W | 15 L | Not given | [FT] |
| [Maxi AC400-20BC5](https://perfectmalls.com.ng/product/maxi-50l-air-cooler-ac400-20bc5/) | ₦205,000 | 210 W | 50 L | Not given | [FT] |
| [Binatone BAC-201](https://perfectmalls.com.ng/product/binatone-air-cooler-with-remote-control-touch-panel-bac-201/) | ₦210,000 | 80 W | 20 L | Not given | [FT] |
| [Maxi 200-17JR](https://perfectmalls.com.ng/product/maxi-53l-air-cooler-fan-200-17jr/) | ₦225,000 | 200 W | 53 L | Not given | [FT] |
| [Restpoint EL-16A](https://perfectmalls.com.ng/product/restpoint-air-cooler-el-16a/) | ₦230,000 | 130 W | 15 L | 1,500 m³/h | [FT] |
| [Restpoint EL-17A](https://perfectmalls.com.ng/product/restpoint-air-cooler-el-17a/) | ₦330,000 | 200 W | 30 L | 2,500 m³/h | [FT] |
| [Restpoint EL-18A](https://perfectmalls.com.ng/product/restpoint-air-cooler-el-18a/) | ₦490,000 | 350 W | 40 L | 3,500 m³/h | [FT] |

- Rechargeable mist fans cost ₦115,000 (16 in, with tank) to ₦185,000 (18 in) — [PerfectMalls](https://perfectmalls.com.ng/?s=air+cooler&post_type=product) [FT]. Finelib listed a 16 in one at ₦114,000 in November 2026 — [Finelib](https://www.finelib.com/knowledge/prices/products/Finelib-Prices-Fans-Nigeria-Reference-v1.html) [FT]
- Jumia results showed a 65 L, 150 W unit at ₦145,000 and a 94 L, 350 W unit at ₦265,000 — [Jumia](https://www.jumia.com.ng/mlp-evaporative-air-cooler/) [SS; page blocked]
- Small branded coolers move far less air. A 65 W Honeywell is rated about 300 m³/h — [Air Con Compared](https://www.airconcompared.com/reviews/honeywell-evaporative-air-coolers/) [FT, UK site]
- The seller says the EL-17A and EL-18A each use 2.3 litres of water an hour — [EL-17A](https://perfectmalls.com.ng/product/restpoint-air-cooler-el-17a/), [EL-18A](https://perfectmalls.com.ng/product/restpoint-air-cooler-el-18a/) [FT]
- **Correction for the team:** `sizing_and_cost.md` says finished coolers list no airflow. The three Restpoint product pages do list it.

### Inferences

| Point | Would a shop cooler do? [OI] |
|---|---|
| Airflow | **Yes on paper.** The EL-16A claims 1,500 m³/h for ₦230,000, against 380 to 510 m³/h expected from the team's roughly ₦160,000 design in `sizing_and_cost.md`. The claim is free air; adding a duct would cut it |
| Price | The team's design is cheaper to buy but costs more per claimed m³/h: about ₦310 to ₦420 against about ₦153 |
| Power | **Weak point.** At 130 W for 8 hours it needs about 1 kWh a day, plus an inverter if run from solar. The team's design uses about 26 W |
| Height | Room coolers are made for seated people. One can stand on the pen floor, but birds nearest it get most of the air |
| Dust | Feather and litter dust will load the thin pad and filter. Room models are not sold as wash-down equipment |
| Humidity | Seller pages show timers and speeds, not a rule that stops the water when air is too humid. In the wet season it adds moisture |
| Bird age | None of the opened pages mentions it |
| Water | A 15 L tank may need refilling during a hot day |

- **The seller's own figures imply weak cooling.** Evaporating 2.3 L/h removes about 1.6 kW. Spread over 2,500 m³/h, that cools the air by only about 2 °C. So either the airflow is overstated or the cooling is small. This is the team's best technical answer to "just buy one", but it must be checked by test. [OI, calculation: 2.3 kg/h x 2,450 kJ/kg; air 1.15 kg/m³]
- **Use a shop cooler as the comparison.** Test the team's unit against a bought cooler and a plain DC fan in the same pen. If the fan alone gives nearly the same bird result, say so. A judge will ask this question. [OI]
- Mist fans are the nearest rival on price and convenience. Their main risk is wet birds and litter. [OI]

### Gaps
- No independent airflow test of any Nigerian model was found, and the Restpoint figures may be generous.
- Jumia, Konga, Jiji, Kara and Zit blocked access and were left alone. One classified-price site had undated figures and was not used.
- No report of a Nigerian farmer using a room cooler in a pen was found.

## 4. What makes low-cost hardware look, work and sell like a finished product?

### Takeaway
Farmers keep products that are easy to clean, repair without special tools, and pay for in parts, with spares nearby. A few clean, repeatable parts will look more finished than an expensive shell.

### Cited Findings

| Product or study | What it did | What it teaches | Label |
|---|---|---|---|
| [KickStart MoneyMaker Max pump](https://www.engineeringforchange.org/solutions/product/kickstart-moneymaker-max/) | USD 170, 16 kg, rust resistant; set up and maintained **without tools**; spare parts in the box; 12-month money-back guarantee | Reliability and easy service are part of the product | [FT] |
| [KickStart annual report, 2014](https://kickstart.org/wp-content/uploads/2015/11/KickStart-International-FY14-Annual-Report.pdf) | Rent-to-own and mobile layaway; a new pump aimed at half the lowest price | Payment plan matters as much as price | [Part; company claims] |
| [Evaptainers EV-8 cooler](https://www.engineeringforchange.org/solutions/product/evaptainers-ev-8/) | 2 kg, folds from 39.5 cm to 11.6 cm, moulded plastic, one-year full warranty; 1,000 made by 2019 | Folding flat, few parts, clean surfaces. That page still says it was not on the market | [FT] |
| [Repairability study, 2024](https://efficiencyforaccess.org/wp-content/uploads/Closing-the-Loop_EforA_Solar-Appliance-Repairability-Report_Oct-2024.pdf) | Rates solar products on parts, skill, ease of opening and manuals. Futurepump ships spares and tools; manuals can use QR codes | Use common screwdrivers or none, standard parts and a QR manual | [Part] |
| [MIT D-Lab, Kenya](https://d-lab.mit.edu/sites/default/files/inline-files/Assessment-of-the-Use-and-Barriers-of-Evaporative-Cooling-Technologies-by-Small-Holder-Farmers-in-Kenya.pdf) | Asked 81 people about crop evaporative coolers. 73% knew of them; 44% of those did not use one. Cost and upkeep were the top barrier; some said cooling was below expectation | Knowing about a cooler does not mean adopting it. Do not oversell cooling | [FT] |
| [Indian solar coolers](https://india.mongabay.com/2024/04/experimenting-with-shed-design-to-reduce-heat-stress-in-livestock-poultry/) | Donated, with batch income recorded | Even a cooler that raised income stalled at about Rs 40,000 | [FT] |

- `competitors_and_costs.md` records that a Nigerian poultry-monitor company called one-time purchase its biggest mistake and moved to subscription.

### Inferences
**Build checklist for a finished look** [OI]

| Part | Do this | Avoid this |
|---|---|---|
| Body | Folded galvanised or aluminium sheet, or cut plastic sheet, with tab-and-slot joints and rounded edges. One cut pattern on one sheet | Bare plywood, sealant blobs, mixed screws |
| Pad | One standard cassette that slides in from outside, held by two clips, changed in under a minute | Loose sacking tied with wire |
| Water | Lift-out tank, visible level, drain plug, strainer before the pump | Fixed tank that cannot be scrubbed |
| Duct | Round, washable, end cap that opens; drip break before the duct so water stays off the litter | Fabric that hangs into droppings; wet pad directly over litter |
| Fan | Guard on both sides; wire and pump joints outside the wet area | Fingers or feathers reaching the blade |
| Control box | Sealed box, cable glands, one knob or button for bird age, three clear lights: **wet, fan only, off** | Breadboard, loose wires, a screen only the team understands |
| Repair | Two common screw sizes, spare pump and fuse in a pocket, QR manual with pictures | Glue where a farmer must open it |
| Finish | One body colour, one accent, printed labels, model and serial number | Decoration that adds no use |

- Clay shapes and patterns may help the look, but only if the pad still passes the cooling test. [OI]
- Show the judges a pad swap and full wash-down live. That proves "finished" faster than a render. [OI]
- Sell or rent by flock cycle, or share between neighbours. The Indian price barrier and KickStart's payment plans point this way. [OI]

### Gaps
- No study was found on why poultry farmers keep or abandon small coolers.
- No source gives the working life of a wet pad in a dusty Nigerian pen. The team should record it.
- Moulded parts were not priced. They are unlikely to make sense for a prototype. [OI]

## 5. What evidence did comparable winners show, and what weaknesses were criticised?

### Takeaway
PAADC rewards a proven need, a working demonstration, clear costs and honest lessons, not only a clever object. Public criticism of named teams was not found, but its scoring table says exactly what loses marks.

### Cited Findings

**PAADC 9.0 rules** — [2026/27 handbook](https://drive.google.com/file/d/1qG3Ao6nQI65X-FSpGcqsif_hnIjd3Jc-/view) [FT]

| Entry criterion | Marks |
|---|---|
| Problem and impact | 25 |
| **Innovation** | **15** |
| Technical soundness and implementation | 15 |
| Research and validation | 10 |
| Business feasibility | 10 |
| Evidence of progress | 10 |
| Relevance to sector | 5 |
| Quality of submission | 5 |
| Teamwork | 5 |

- Innovation bands: **Weak (0 to 39%)** "Copy of existing solutions"; **Fair (40 to 69%)** "Small twist on what exists"; **Good (70 to 89%)** "Clearly new angle or smart use of technology"; **Excellent (90 to 100%)** "Original, hard to copy, could open a new market".
- Best research marks need analysed findings, **failed ideas explained** and a proven need. Progress is judged against the team's own stage; a prototype needs a working demo and test results.
- The final gives 25 marks for the pitch, 25 for the solution and live demonstration, 20 for the business model, 15 for impact and 15 for questions.
- Entry: video up to 120 seconds, up to 15 slides, team of 3 to 5. Plagiarism means disqualification. AI use must be disclosed on the last slide, and members must be able to explain the work.
- **Deadline conflict:** the handbook says entries close **26 December 2026**. The [website](https://paadc.org/apply) and [19 December newsletter](https://paadc.substack.com/p/the-wrong-side-of-the-road) say **31 December 2026, 23:55** [FT].

**Past PAADC winners**

| Edition | Winners | What was shown or judged | Label |
|---|---|---|---|
| 3.0, 2019 | Team Hive, University of Ibadan, robotics | Judges weighed performance, scale, business model, price and competitive advantage; the chief judge praised "very clearly defined ambitions" — [BusinessPost](https://businesspost.ng/education/ui-undergraduates-win-robotics-contest/) | [FT] |
| 4.0, 2020 | Team SEJJ, Covenant University, plastic-waste bricks; Team UNY, University of Ibadan, second | Finalists had a class called "Scaling Design into Product" — [IndyPress UI](https://indypressui.org/2020/09/06/ui-team-uny-wins-paadc-4-0-2nd-prize-clinches-800-000/) | [FT] |
| 6.0, 2022 | Team Interna, Nile University, internship app; EnactCare's low-cost infant warmer and Team Helgg's electric ride-sharing also placed | 255 applications from 47 institutions — [PAADC](https://paadc.substack.com/p/paadc-is-back). Sources disagree on second and third place | [FT] |
| 7.0 and 8.0 | **Winners not found** | — | — |

**Similar competitions**
- Efficiency for Access judges improvement over available solutions, sustainability, social impact and scale — [call summary](https://www2.fundsforngos.org/health/2021-22-efficiency-for-access-design-challenge/) [SS]. The Ugandan cooler team's published entry gave its unit cost and named the most expensive parts — [Year 3 summaries](https://efficiencyforaccess.org/wp-content/uploads/Efficiency-for-Access-Design-Challenge-2021-2022-Final-Submission-Summaries-Y3.pdf) [FT of entry]
- A Makerere smart solar poultry feeder won bronze there in 2025 — [Energy Catalyst](https://energycatalyst.ukri.org/news/celebrating-innovation-announcing-the-2025-efficiency-for-access-design-challenge-accelerator-programme-cohort/) [SS]

### Inferences
- PAADC has rewarded physical products before (bricks, infant warmer), and both can be explained in one sentence. This idea needs the same clarity. [OI]
- **Likely attacks from judges, with the evidence that answers them** [OI]:

| Likely question | Evidence to bring |
|---|---|
| "India already does this" | A slide naming it, with a difference table |
| "Why not buy a ₦130,000 cooler?" | Side-by-side test: shop cooler, DC fan, our unit |
| "It is humid here" | Log showing the switch from wet to fan-only, with the reason |
| "The cool air will blow away" | Bird-height readings at several distances from the duct |
| "Does it wet the litter?" | Litter moisture before and after |
| "How much?" | Dated naira parts list and cost per bird |
| "Will it last?" | Pad swap, wash-down, and a list of what broke |

- Weaknesses seen in similar student papers (see `local_designs.md`) are small samples, no comparison pen, no watts, no naira price and no humidity control. Fixing these is a cheap way to stand out. [OI]
- Treat **26 December** as the real deadline. [OI]

### Gaps
- No published judge comments on losing PAADC teams were found.
- No PAADC winner in poultry or cooling was found, but the winner lists for 7.0 and 8.0 are missing.
- Two Nigerian news sites with possible PAADC coverage were blocked or reset the connection.
