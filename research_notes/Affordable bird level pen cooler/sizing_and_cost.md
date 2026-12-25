# Sizing and Nigerian cost of a small solar evaporative cooler for a 4 x 3 m pen of 100 broilers

*Prices are in naira and were seen on 24 December 2026 unless a row says otherwise. Labels: **[full text]** or **[page read]** = the source itself was opened; **[P]** = price read on an opened page; **[S]** = search summary only; **[CALC]** = own calculation, run in a script; **[allowance]** = a planning guess, not a price.*

## Is the present concept sized correctly, and what should be built instead?

### Takeaway
The airflow target (300 to 600 m3/h) is reachable, but the 1.8 m tower, a narrow duct and PC-type fans are not the way to reach it. Build a short box (0.60 x 0.55 x 0.95 m) with a larger pad, a 380 to 400 mm fan and a straight 300 mm duct. Expect about 380 to 510 m3/h for about 26 W, **to be confirmed by a bench test**.

### Cited Findings
- Pads work only if the air passes through them: Kentucky Extension says houses must be airtight and that pad-and-fan systems "cannot be used with natural wind (open curtain) ventilation" [page read] — [University of Kentucky, ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)
- Too narrow a tube is the most common cause of uneven discharge; keep tube speed below 1,200 ft/min (6.1 m/s) [page read] — [Hoard's Dairyman / University of Wisconsin](https://thedairylandinitiative.vetmed.wisc.edu/wp-content/uploads/Hoards-Dairyman-April-10-2013-All-tubes-are-not-created-equal-2.pdf)

### Inferences
**Verdict on each part of the concept [CALC]**

| Part | Verdict | Reason |
|---|---|---|
| 1.8 m tower | Drop it | Cool air falling 1.5 m adds only about 0.44 Pa. The cheap pump has a listed head of 1.5 to 2 m, so it would give 0 to 25 L/h at 1.8 m |
| Pad at the top | Move to 0.35 to 0.80 m above floor | Same pump then gives about 72 to 138 L/h |
| One 120 mm fan | Reject | A generic one gives about 83 to 117 m3/h at best (fan section) |
| "Wide" duct | Keep, but make it 300 mm | A 200 mm duct with 30 holes of 25 mm would need about 71 / 160 / 282 Pa at 300 / 450 / 600 m3/h (my assumed dimensions, because the concept gives none) |
| 50 W panel | Too small for a 26 W load | It meets full load in only 33% of 10:00-17:00 hours |

**Recommended design, dimensions for CAD [CALC / design choice]**

| Item | Value |
|---|---|
| Body, outside | 0.60 m wide x 0.55 m deep x 0.95 m high; 12 mm (1/2 in) plywood on a 2x2 in timber frame. Surface 2.84 m2, so one 1.22 x 2.44 m sheet (2.98 m2) is just enough because the pad faces are open |
| Position | Outside the pen, in shade, at the middle of a 3 m end wall |
| Tank | 20 to 25 L, at 0 to 0.30 m height, covered |
| Pad, option 1 | Cellulose 0.50 wide x 0.45 high x 0.10 m thick on the back face (0.225 m2) |
| Pad, option 2 | Local fibre 50 mm thick between mesh, three faces of 0.45 x 0.45 m (0.61 m2) |
| Pad height | 0.35 to 0.80 m above floor; perforated water pipe at 0.83 m; the lid lifts off |
| Fan | 380 to 440 mm DC fan on the front face, centre at 0.575 m, in a close-fitting ring (3 to 5 mm tip gap); at least 150 mm behind the pad |
| Transition | Cone or tarpaulin sleeve from fan ring to 300 mm duct |
| Duct | 300 mm diameter, 3.5 m long, straight, far end closed; cut width 942 mm plus seam. Runs along the 4 m centreline |
| Duct height | Centre 0.575 m, underside about 0.43 m above floor, held by 3 or 4 wire hoops |
| Holes | 32 of 50 mm: two rows of 16 at about 219 mm spacing, at 4 and 8 o'clock |
| Curtain | Solid low skirt about 0.5 m high on both 4 m sides, lowered only while cooling |

Cutting one 4 x 3 m tarpaulin: 1.0 m strip for the duct, two 0.5 m strips for skirts, 1.0 m strip for box skin or spare. Total 3.0 m.

**Alternatives**
- **No duct:** let the fan blow straight along the pen. A 380 mm jet at 450 m3/h leaves at 1.10 m/s and is about 0.65 m/s at 4 m. It is simpler, has almost no back pressure and wets less fabric, but birds near the box get most of the cooling.
- **250 mm duct, 36 holes of 40 mm:** 9.9 / 22.4 / 39.4 Pa. Faster jets, but almost twice the pressure.
- **350 mm duct, 32 holes of 60 mm:** 3.0 / 6.8 / 11.7 Pa. Best for a weak table fan, but slower jets.

**What the birds actually receive [CALC, simple jet rules]**

| Distance from a 50 mm hole, 450 m3/h | Jet speed | Share of cooling left |
|---|---|---|
| 0.25 m | 3.1 m/s | 79% |
| 0.5 m | 1.6 m/s | 39% |
| 1.0 m | 0.8 m/s | 20% |
| 1.5 m | 0.5 m/s | 13% |

- The whole-pen air speed added is only about 0.08 m/s. This is a set of local cool jets, not a cooled room.
- An outdoor breeze through a 0.4 m high bird zone dilutes the cooled air: at 0.1 m/s about 44% of the cooling effect remains, at 0.25 m/s 24%, at 0.5 m/s 14%. That is why the low skirt matters.
- At 37 C and 33% humidity, 450 m3/h gives about 1,300 W of cooling at 70% effectiveness (13 W per bird), or 1,025 W at 55%.

### Gaps
- No built unit of this size and form was found with measured bird-level temperatures. All pen-level results here are calculated.
- The jet rules use textbook constants (6.2 for speed, 5 for temperature) from my own knowledge. The speed constant agrees roughly with the Ontario hole-throw figures in the air path section.

## Pad: what area, thickness, speed and material give at least 60% effectiveness?

### Takeaway
A 100 mm cellulose pad of 0.225 m2 runs at 0.37 to 0.74 m/s, with about 70% effectiveness and only 1 to 2 Pa loss. No Nigerian price for it was found, so plan a 0.6 m2, 50 mm local-fibre pad, assume 55% until tested, and replace it often.

### Cited Findings
**Cellulose**
- A 100 mm Munters cellulose pad (0.5 x 0.5 m) lost 1.26, 3.56, 6.93, 12.4, 18.2, 24.1 and 31.6 Pa at measured speeds of 0.55, 1.07, 1.53, 2.03, 2.53, 2.99 and 3.54 m/s [full text] — [Obando et al. 2022](https://flore.unifi.it/retrieve/e398c381-a5aa-179a-e053-3705fe0a4cff/applsci-12-00077_compressed%20%281%29.pdf)
- Its effectiveness was 66.3% at about 1.5 m/s, 30 C and 50% humidity, a 5.1 C drop [full text] — [Obando et al. 2022](https://flore.unifi.it/retrieve/e398c381-a5aa-179a-e053-3705fe0a4cff/applsci-12-00077_compressed%20%281%29.pdf)
- Read by eye from its Figure 5: about 70% at 1 m/s and 64% at 2 m/s for 100 mm. At 1.5 m/s, 50 mm gives about 55%, 100 mm about 66%, 150 mm about 72% — [Obando et al. 2022](https://flore.unifi.it/retrieve/e398c381-a5aa-179a-e053-3705fe0a4cff/applsci-12-00077_compressed%20%281%29.pdf)
- New or well-kept pads generally reach 70 to 90% [page read] — [University of Kentucky, ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)

**Local materials**

| Material | Effectiveness reported | Notes | Source |
|---|---|---|---|
| Jute | 57 to 87% (review range); 62.1% in one test | Least salt build-up, but worst mould resistance; sags | [Obando review table, full text](https://flore.unifi.it/retrieve/e398c381-a5aa-179a-e053-3705fe0a4cff/applsci-12-00077_compressed%20%281%29.pdf); [Al-Sulaiman 2002, S only](https://pure.kfupm.edu.sa/en/publications/evaluation-of-the-performance-of-local-fibers-in-evaporative-cool/) |
| Luffa | 55.1 to 73.7% | Best mould resistance and best overall in Al-Sulaiman | same two |
| Coir | 50.8 to 92.9% (review); 44.7 to 68.3% against 55.7 to 79% for cellulose in one rig | Higher air resistance than cellulose | [Obando](https://flore.unifi.it/retrieve/e398c381-a5aa-179a-e053-3705fe0a4cff/applsci-12-00077_compressed%20%281%29.pdf); [Kapilan & Patil 2023, full text](https://rae.agriculturejournals.cz/pdfs/rae/2023/01/06.pdf) |
| Palm-fruit fibre, 30 mm | about 56 to 65% | Nigerian study (Umudike) | [Ndukwu et al., full text](https://uhra.herts.ac.uk/id/eprint/10543/1/Accepted_Manuscript.pdf) |
| Date-palm trunk or bulb fibre, 50 mm | 61.9 to 63.7% at 2.25 m/s | More than twice the leaflet pad | [Almaneea et al. 2022, full text via PubMed](https://doi.org/10.1016/j.heliyon.2022.e10265) |
| Jute, palm fibre and charcoal cooler | 56.4 to 81.0% average across pads; jute best | Nigerian study, at fan-stream speeds | [Ndukwu et al., full text](https://uhra.herts.ac.uk/id/eprint/10278/1/Accepted_Manuscript.pdf) |

- Dense loose-fill pads can be very restrictive: 100 mm of coconut shell lost 21 to 22 Pa at about 0.5 m/s and 90 to 109 Pa at about 1 m/s; crushed brick lost 34 and 135 Pa [full text] — [Obando et al. 2022](https://flore.unifi.it/retrieve/e398c381-a5aa-179a-e053-3705fe0a4cff/applsci-12-00077_compressed%20%281%29.pdf)
- Above 1.75 m/s, sponge pads pulled free water into the air [full text] — [Liao & Chiu 2002](https://scholars.lib.ntu.edu.tw/bitstreams/785959c4-ebe5-432d-9bb4-0e96e53eb1ca/download)

**Water and care**
- Bleed off about 5 to 10% of the water flow continuously, or flush the whole system about weekly. Dry the pads overnight, and shade the pads and pump. Never use a power washer [page read] — [University of Kentucky, ch. 9](https://afs.mgcafe.uky.edu/files/chapter9.pdf)
- Avoid short on-off pump cycles, which build up minerals. Clean the filter and add algaecide weekly; no chlorine or bromine. Drain and disinfect every 3 months [page read] — [Auburn University](https://ssl.acesag.auburn.edu/dept/poultryventilation/documents/3StepECMntPVP.pdf)
- Keep water pH at 6 to 8, use more bleed-off for hard water, treat algae weekly and scale monthly; no bleach [page read] — [Illinois Extension](https://extension.illinois.edu/blogs/ag-engineering-update/2019-06-11-evaporative-cooling-pads-maintenance-longer-life)
- Replace the water 3 to 4 times a month and flush the pads for 15 minutes with fans off at the start of the day [page read] — [Aviagen](https://aviagen.com/assets/Tech_Center/BB_Resources_Tools/Broiler-Mgt/AABR-Howto9-CleanEvaporativeCoolingPadsandSystem-EN-22.pdf)

### Inferences
**Pad area [CALC]**

| Flow | 0.225 m2 cellulose, 100 mm | 0.61 m2 fibre, 50 mm |
|---|---|---|
| 300 m3/h | 0.37 m/s, 0.7 Pa | 0.14 m/s, about 1 Pa |
| 450 m3/h | 0.56 m/s, 1.5 Pa | 0.21 m/s, about 2 Pa |
| 600 m3/h | 0.74 m/s, 2.3 Pa | 0.28 m/s, about 4 Pa |

- The smallest 100 mm cellulose pad that still gives over 60% is about 0.11 m2 (600 m3/h at 1.5 m/s, 7 Pa). The larger pad costs little and halves the speed. A 50 mm cellulose pad at 1.5 m/s misses 60%.
- The fibre pressure figures use half the coconut-shell loss, extended below its tested speed. Treat them as rough.
- **Expected outlet air [CALC]:**

| Outside air | Wet bulb | Outlet at 55% | Outlet at 70% |
|---|---|---|---|
| 37 C, 33% | 23.9 C | 29.8 C | 27.8 C |
| 34.2 C, 47% | 24.9 C | 29.1 C | 27.7 C |
| 32 C, 60% | 25.6 C | 28.5 C | 27.5 C |
| 31 C, 75% | 27.3 C | 29.0 C (88% humidity) | 28.4 C (91% humidity) |

- The pump should be locked out in humid weather. At 31 C and 75% the drop is only 2 to 2.6 C and the air leaves near saturation.
- **Suggested routine for borehole water:** full drain every 3 to 4 days in peak heat, pads run dry for the last 30 minutes each day, pad face brushed weekly, and a jute pad replaced at the first smell, slime or sag. Start with a monthly jute change and adjust. The monthly figure is my judgement, not a sourced life.
- First choice among local materials is luffa or coir in mesh for a longer life, and jute for the cheapest first test.

### Gaps
- No source gave a pad life in months for jute, luffa, coir or palm fibre under Nigerian water. Illinois says only that good care adds "several years" for cellulose.
- Al-Sulaiman 2002 could not be opened (403), so its figures are search-summary only.
- Ndukwu's pressure-loss figure for palm fibre (5.3 to 7.6 Pa per metre of thickness) looks too low to be real and was not used. Kapilan's published airflow units also look wrong.
- No pressure data for charcoal was found.
- Munters' full CELdek performance PDFs returned 403. Obando's test of a Munters pad was used instead.

## Air path: what static pressure must the fan overcome?

### Takeaway
With the recommended pad and 300 mm duct, a clean system needs about 5, 12 and 21 Pa at 300, 450 and 600 m3/h. Choose the fan for 8, 18 and 32 Pa to allow for dirt and leaks.

### Cited Findings
- Design air speed in positive-pressure tubes is 1,000 to 1,200 ft/min (5.1 to 6.1 m/s), with hole speed near 1,000 ft/min. A 25 mm hole throws about 3 m and a 50 mm hole about 6 m [page read] — [Ontario factsheet 25-019](https://www.ontario.ca/files/2025-09/omafra-positive-pressure-air-tube-vent-25-019-en-16-06-2025-09-19.pdf)
- In a tube that was too narrow, discharge ranged from 100 ft/min near the fan to 2,000 ft/min at the far end [page read] — [Hoard's Dairyman / University of Wisconsin](https://thedairylandinitiative.vetmed.wisc.edu/wp-content/uploads/Hoards-Dairyman-April-10-2013-All-tubes-are-not-created-equal-2.pdf)
- The ratio of hole area to duct area controls how even the flow is; equations matched measurements for ratios of 0.6 to 1.8 [S] — [Japanese duct study](https://www.jstage.jst.go.jp/article/sasj1971/8/1/8_1_48/_article/-char/en)

### Inferences
**Pressure budget, 0.225 m2 cellulose, 300 mm x 3.5 m duct, 32 x 50 mm holes [CALC]**

| Part | 300 m3/h | 450 m3/h | 600 m3/h |
|---|---|---|---|
| Pad | 0.7 | 1.5 | 2.3 |
| Inlet, body, transition (3 velocity heads) | 2.4 | 5.3 | 9.4 |
| Duct and holes | 2.3 | 5.1 | 9.1 |
| **Total, clean (Pa)** | **5.3** | **12.0** | **20.9** |
| **Design value, x 1.5 (Pa)** | **8** | **18** | **32** |
| Duct speed (m/s) | 1.18 | 1.77 | 2.36 |
| Hole speed (m/s) | 2.1 | 3.2 | 4.3 |

- With the 0.61 m2 fibre pad the totals are 5.6 / 12.5 / 22.1 Pa.
- Method: air density 1.13 kg/m3, hole discharge coefficient 0.62, duct friction factor 0.03, pressure regain 0.8, flow solved hole pair by hole pair. Hole-to-duct area ratio 0.89. Calculated spread between first and last holes is about 11%.
- One 90 degree bend was avoided by putting the fan at duct height. If the body must sit inside the pen, allow roughly one extra velocity head (1.8 Pa at 450 m3/h).

### Gaps
- Coefficients are standard engineering values from my own knowledge, not taken from a source opened here. A search for a perforated-duct friction source was refused by the search tool.
- A tarpaulin duct may sag or flutter. That was not modelled.

## Fan: which real 12 V fans deliver 300 to 600 m3/h at that pressure?

### Takeaway
One 120 mm fan is nowhere near enough. The best priced choice is a 16 in AC/DC brushless wall fan (17 W, ₦37,000) built into a tight ring, with a slowed 225 mm car condenser fan as the technically safer fallback. No Nigerian fan listing gave a pressure curve.

### Cited Findings
- Hub360's 80/92/120 mm 12 V fans list 20 to 70 CFM (34 to 119 m3/h) free air, at ₦1,700 [P] — [Hub360](https://hub360.cc/shop/0627-12v-dc-cooling-fan-12435)
- A high-power Sunon 120 x 25 mm fan (12 W, 4,500 rpm) gives 150 CFM (255 m3/h) free air and 0.62 in water (154 Pa) shut-off, at 54 dB(A) [page read; curve read by eye] — [Sunon PMD1212PTB1-A](https://mm.digikey.com/Volume0/opasdata/d220001/medias/docus/7136/PMD1212PTB1-A.%282%29.GN.pdf)
- The 38 mm thick Sunon version gives 190 CFM (323 m3/h) free air at 19.2 W [page read] — [Sunon PMD1212PMB1-A](https://assets.rs-online.com/v1699055545/Datasheets/ba4d67ef5ed45aa7ee677d3f342d7c53.pdf)
- Spal car axial fans, m3/h at 0 / 25 / 49 / 98 Pa: 140 mm 490 / 450 / 410 / 300; 190 mm 620 / 580 / 530 / 410; 225 mm (VA07-AP12) 920 / 830 / 790 / 630; 255 mm 1,090 / 1,000 / 850 / 580; 280 mm 1,280 / 1,160 / 980 / 550. Current is 2.9 to 6.8 A at 13 V [page read] — [Spal axial catalogue](https://autoklima-webshop.hu/bemutato_oldalak/spal_ventilator/pdf/axial_general_catalogue.pdf)
- Spal single blowers, the car heater type, draw 4.8 A for 240 m3/h, 10.1 A for 360 m3/h and 18.5 A for 490 m3/h (49 to 98 Pa) [page read] — [Spal blower catalogue](https://autoklima-webshop.hu/bemutato_oldalak/spal_ventilator/pdf/SINGLE%20CENTRIFUGAL%20BLOWER%20CATALOGUE%2012V.pdf)
- A car air-conditioner dual blower gives 950 to 1,050 m3/h but draws up to 19 to 24 A at 12 V [page read] — [Pelonis RA12B001](https://catalog.pelonistechnologies.com/Asset/RA12B001-B17-B40-and-RA24B001-B17-B40-Series-Dual-Wheel-Design-Brushed-Direct-Current--DC--Centrifugal-Blowers-.pdf)

**Nigerian prices**

| Fan | Price | Listed data | Label |
|---|---|---|---|
| Qasa 12 in AC/DC table fan | ₦27,000 | 8.5 W, up to 1,250 rpm, not splash-proof (IPX0) | [P] [PerfectMalls](https://perfectmalls.com.ng/product/qasa-12-ac-dc-table-fan-qtf-12dc-solar-ready/) |
| Duravolt 16 in AC/DC wall fan | ₦35,000 | 1,150 rpm, 440 mm blade, panel no larger than 80 W | [P] [PerfectMalls](https://perfectmalls.com.ng/product/duravolt-16-ac-dc-non-rechargeable-wall-fan-dwf-1601/) |
| Qasa 16 in AC/DC wall fan | ₦37,000 | 17 W, 1.4 A, 1,300 rpm, 380 mm, brushless, 20 to 50 W panel | [P] [PerfectMalls](https://perfectmalls.com.ng/product/qasa-16-energy-efficient-wall-fan-qwf-1601acdc/) |
| Qasa 18 in AC/DC standing fan | ₦45,000 | 20 W | [P] [PerfectMalls](https://perfectmalls.com.ng/product/qasa-18-inch-ac-dc-standing-fan-qsf-18yoga-acdc-20w/) |
| Car radiator fan, new | ₦87,066 | size 17-FC402 | [P] [Ilech](https://ilechng.com/radiator-fan-17-fc402.html) |
| Used radiator with fan | ₦50,000 to 55,000 | sold as a set | [S] Jiji, from earlier project notes `parts_prices.md` |
| 8 in 12 V 25 W car fan | ₦29,000 | no curve | [S] search result, seller page not opened |

### Inferences
**Flow each fan would give on the design curve (18 Pa at 450 m3/h) [CALC]**

| Fan | Flow at full speed | Power | Slowed to 450 m3/h |
|---|---|---|---|
| 1 generic 120 mm, 50 to 70 CFM | 83 to 117 m3/h | 1 to 6 W | cannot |
| 10 generic 120 mm in parallel | 323 to 452 m3/h | 10 to 60 W | only the best type |
| 1 Sunon 120 x 25 | 250 m3/h | 12 W | cannot |
| 2 Sunon 120 x 25 | 473 m3/h | 24 W | about 21 W |
| Spal 140 mm | 459 m3/h | 38 W | about 35 W |
| Spal 190 mm | 571 m3/h | 60 W | 29 W ideal |
| **Spal 225 mm (VA07-AP12)** | 776 m3/h | 76 W | **15 W ideal, allow 20 to 25 W** |
| Spal 280 mm | 856 m3/h | 87 W | 13 W ideal |
| 2 small Spal blowers | 502 m3/h | 132 W | 95 W |

- **Table and wall fans are estimated from energy, not a curve.** If 8 to 13% of the input power becomes useful air power, a 17 W fan gives 380 to 447 m3/h on the design curve and 436 to 512 m3/h when clean. The 8.5 W fan gives 302 to 355 and 346 to 406 m3/h. The car fans above peak at 17 to 21%, so the assumption is moderate.
- Their weak point is pressure. Rough shut-off is 38 to 76 Pa for the 16 in fan and 22 to 44 Pa for the 12 in. A loose ring would destroy this, so remove the grille and fit the ring closely.
- Car heater and air-conditioner blowers are ruled out for a 50 to 100 W panel.
- **Bench test before buying the rest:** build the ring and duct in cardboard, then measure hole speeds with an anemometer. Accept if the total is at least 300 m3/h (average 2.1 m/s across 32 holes).
- Speed control: a brushless fan with built-in electronics may not accept chopped supply power. Use its own speed input or switch it only on and off.

### Gaps
- No Nigerian price was found for a used condenser fan alone, a used heater blower, or Sunon/Delta server fans.
- No Qasa or Duravolt listing states airflow or pressure.

## Water: what pump, daily use and tank are needed?

### Takeaway
Plan for 10 to 20 litres a day including bleed-off, a 20 to 25 L tank and about 100 to 190 L/h of pump flow. The ₦9,500 mini pump works only because the pad was lowered.

### Cited Findings
- Hub360's 12 V mini waterproof pump is ₦9,500 [P]. Listed data seen in this project: 4 to 6 W, 180 to 250 L/h and 1.5 to 2 m head — [Hub360](https://hub360.cc/shop?search=pump)
- The tested cellulose pad used 2, 6.2 and 10 L/min per metre of pad width; 6.2 was the recommended rate [full text] — [Obando et al. 2022](https://flore.unifi.it/retrieve/e398c381-a5aa-179a-e053-3705fe0a4cff/applsci-12-00077_compressed%20%281%29.pdf)
- Munters recommends 1.5 US gal/min per square foot of horizontal pad area [page read] — [CELdek guide](https://webdh.munters.com/webdh/BrochureUploads/Product%20Guide-%20CELdek.pdf)

### Inferences
**Water use at 450 m3/h and 70% effectiveness, 7 hours [CALC]**

| Weather | Evaporation | With bleed-off (3x concentration) | Days for a 25 L topped-up tank to reach 3x |
|---|---|---|---|
| 37 C, 33% | 1.9 L/h, 13.6 L/day | 20 L/day | 3.7 |
| 34.2 C, 47% | 1.4 L/h, 9.6 L/day | 14 L/day | 5.2 |
| 32 C, 60% | 0.9 L/h, 6.6 L/day | 10 L/day | 7.6 |

- At 300 m3/h use two-thirds of these figures; at 600 m3/h use four-thirds.
- Pump flow at 0.9 m lift is about 72 to 138 L/h, assuming a straight-line pump curve. A 0.5 m wide cellulose pad needs 60 L/h minimum and 186 L/h recommended, so this pump is adequate but not ideal.
- The three-sided fibre pad is 1.35 m wide and needs about 162 L/h at the tested minimum rate, which was set for cellulose. One pump may leave dry streaks. Use a second pump if so (+₦9,500).
- Fill the tank twice on the hottest days, or use a 50 L tank. Fit a float switch so the pump never runs dry.

### Gaps
- No borehole water analysis for the site was available. High hardness would need more bleed-off.
- The pump's true flow at 0.9 m has not been measured.

## Power: what panel is needed, and is a battery worth it?

### Takeaway
The load is about 26 W, so use a 100 W panel, not 50 W. A battery to run until 21:00 adds about ₦33,000 to ₦52,000, and it mainly buys evening air movement.

### Cited Findings
- 100 W panels are listed at ₦25,000 to ₦35,000 (typical ₦30,000) in December 2026 [P] — [InfraSol](https://solarenergysupplystores.com/solar-panel-price-in-nigeria/)
- **Conflict:** PerfectMalls lists a Qasa 100 W at ₦65,000 and 50 W panels at ₦45,000 to ₦47,000 [P] — [PerfectMalls](https://perfectmalls.com.ng/?s=solar+panel&post_type=product)
- Hourly sunshine for Ibadan (7.4 N, 3.9 E), 2023 to 2025, averages 5.0 to 5.3 kWh/m2 a day in February to April and 3.4 in August [own analysis of data file] — [NASA POWER hourly API](https://power.larc.nasa.gov/api/temporal/hourly/point?parameters=ALLSKY_SFC_SW_DWN,T2M,RH2M,WS2M&community=RE&longitude=3.9&latitude=7.4&start=20230101&end=20251231&format=JSON&time-standard=LST)
- 12 V 18 Ah batteries are ₦26,500 to ₦42,000 [S] — [Jumia](https://jumia.com.ng/slp/sealed-solar-battery); generic charge controllers ₦6,780 to ₦9,850 [S] — [Jumia](https://www.jumia.com.ng/generic-10a20a30a-solar-charge-regulator-solar-panel-controller-405210823.html)

### Inferences
**Load [CALC]:** fan 17 W + pump 5 W + control 1.5 W = 23.5 W, or 26 W with a 90% efficient converter. The 12 in fan version is about 17 W.

**Share of 10:00-17:00 hours when the panel alone carries full load [CALC; flat panel, 25% losses]**

| Panel | 17 W load, Feb-Apr | 26 W load, Feb-Apr | 26 W load, whole year |
|---|---|---|---|
| 50 W | 69% | 33% | 22% |
| 80 W | not run | 70% | 61% |
| 100 W | 85% | 80% | 71% |
| 150 W | not run | 85% | 82% |

- Outside those hours the fan slows or stops. Weak sun often means less heat, but hot hazy afternoons are a real risk.
- Panels reach 18 to 21.6 V unloaded. Feed the fan and pump through a 12 V step-down converter, never directly. A "12 V" panel with a 15 V working voltage leaves too little margin for the converter.
- **Battery to 21:00:** 26 W x 4 h = 104 Wh. An 18 Ah lead-acid battery gives 108 Wh at half discharge, just enough. A 7 Ah battery gives only 1.6 h.
- **Battery cost:** ₦33,280 to ₦51,850 for battery plus controller.
- A 100 W panel makes about 380 Wh a day in February to April against 312 Wh needed with the battery, so it works. In August it makes about 250 Wh and falls short.
- Evening air is more humid, so the pad does less. If money is short, skip the battery and buy the better fan first.

### Gaps
- The European PVGIS solar service was offline until 4 January, so NASA POWER data was used. Earlier project notes found NASA POWER temperatures too low; its sunshine data was not checked against a station.
- Battery and charge-controller prices were not opened on seller pages.

## Cost: what does it cost in Nigeria, for 100 and for 500 birds?

### Takeaway
The recommended build is about **₦160,000** in materials, or ₦170,000 to ₦182,000 with one carpenter day. The lowest sensible build is about **₦107,000**. It reaches about ₦96,000 only with the cheapest panel, a manual switch and free labour.

### Cited Findings
**Bill of materials for one 100-bird pen**

| Item | Lowest build | Recommended build | Label and source |
|---|---|---|---|
| Fan | 27,000 (12 in, 8.5 W) | 37,000 (16 in, 17 W) | [P] PerfectMalls, [12 in](https://perfectmalls.com.ng/product/qasa-12-ac-dc-table-fan-qtf-12dc-solar-ready/), [16 in](https://perfectmalls.com.ng/product/qasa-16-energy-efficient-wall-fan-qwf-1601acdc/) |
| 12 V pump | 9,500 | 9,500 | [P] [Hub360](https://hub360.cc/shop?search=pump) |
| 100 W panel | 30,000 | 30,000 | [P] [InfraSol](https://solarenergysupplystores.com/solar-panel-price-in-nigeria/) |
| XL4015 converter | 3,000 | 3,000 | [P] [Hub360](https://hub360.cc/shop?search=xl4015) (a constant-current version is 4,500) |
| Hose, 8 mm, 2 units | 2,400 | 2,400 | [P] [Hub360](https://hub360.cc/shop?search=hose); unit length not stated |
| Fuse and holder | 160 | 160 | [P] Hub360, from `parts_prices.md` |
| W1209 thermostat | 5,800 | none | [P] [Hub360](https://hub360.cc/shop?search=w1209) |
| ESP32-C3 | none | 7,500 | [P] [Hub360](https://hub360.cc/shop?search=esp32) |
| SHT30 pen sensor | none | 5,200 | [P] Hub360, from `parts_prices.md` |
| DS18B20 duct probe | none | 2,500 | [P] [Hub360](https://hub360.cc/shop?search=ds18b20) |
| Two 50 A switches | none | 3,400 | [P] [Hub360](https://hub360.cc/shop?search=mosfet) |
| Float switch | none | 3,400 | [P] [Hub360](https://hub360.cc/shop?search=float) |
| Buzzer | none | 1,000 | [P] Hub360, from `parts_prices.md` |
| Mini360 converter | none | 1,100 | [P] [Hub360](https://hub360.cc/shop?search=buck) |
| **Subtotal, opened pages** | **77,860** | **106,160** | |
| Timber, 3 pieces 2x2 in | 3,900 | 3,900 | [S] [Landalyst](https://www.landalyst.com/prices) |
| 1/2 in plywood, 1 sheet | none (tarpaulin skin) | 16,750 | [S] [Landalyst](https://www.landalyst.com/prices) |
| Light tarpaulin, 12 m2 at 770 | 9,240 | 9,240 | [S] [Yaoota](https://yaoota.com/en-ng/product/universal-waterproof-tarpaulin-ground-sheet-camping-cover-li-price-from-jumia-nigeria), undated, probably old |
| PVC spray pipe, 1 length | none (hose with holes) | 3,000 | [S] Prioni, from `parts_prices.md` |
| Enclosure | none | 4,300 | [S] [Konga](https://www.konga.com/product/waterproof-enclosure-box-a2-1-155-x-105-x-65-mm-6075103) |
| Cable, 5 m | 2,650 | 3,300 | [S] from `parts_prices.md` |
| **Subtotal, search summaries** | **15,790** | **40,490** | |
| **Priced total** | **93,650** | **146,650** | |
| Pad, tank, mesh, screws, glue, hoops | 13,000 | 13,000 | [allowance] about 3,000 pad, 5,000 tank, 5,000 rest |
| **Total before labour** | **106,650** | **159,650** | |

- Carpenters are put at ₦10,000 to ₦22,000 a day; this is the site's own guide, not adverts [P] — [Profolio](https://www.profolio.ng/carpenter/salary-guide)
- A jute sack was ₦500 in Lagos in an undated and probably old article [page read] — [BusinessDay](https://businessday.ng/?p=249594)
- A 30 L bucket was ₦2,600 and a 50 L ₦4,500 in an undated article [S] — [Leadership](https://leadership.ng/profiting-from-plastic-products-sales-business/)

### Inferences
- The team's ₦94,000 to ₦141,000 is realistic for the parts it covers. Adding the pad, tank, fittings and labour takes the full design above ₦100,000.
- **What each change saves or adds, per pen [CALC]:**

| Change | Effect |
|---|---|
| 16 in fan to 12 in fan | saves 10,000; flow falls to about 300 to 400 m3/h |
| ESP32 kit to W1209 thermostat | saves 14,900; loses humidity lockout, alarms and data |
| Tarpaulin skin instead of plywood | saves 16,750; more leaks, shorter life |
| No enclosure (reuse a food tub) | saves 4,300 |
| Cheapest 100 W panel (₦25,000) | saves 5,000 |
| Manual switch (₦250) instead of W1209 | saves 5,550 |
| Heavy tarpaulin (₦27,000 [S]) instead of light | adds 17,760 |
| PerfectMalls 100 W panel instead of InfraSol | adds 35,000 |
| Battery and controller to 21:00 | adds 33,280 to 51,850 |

- **500 birds [CALC]:** five recommended modules with one shared control box cost 5 x 125,050 + 21,600 = ₦646,850 priced, or ₦711,850 with allowances (₦1,424 per bird, against ₦1,597 for one pen). Five carpenter days take it to ₦761,850 to ₦821,850. Five lowest builds are ₦533,250 (₦1,067 per bird).
- Bulk buying might lower this, but no bulk price was found.

### Gaps
- **No current Nigerian price found:** cellulose cooling pad (three searches), luffa, coir, palm fibre, current jute sack, plastic mesh, 20 to 60 L bucket, small fittings, flat metal sheet.
- The light tarpaulin price is weak. If ₦2,250/m2 is the true price, both totals rise by ₦17,760.
- Hub360 was closed from 20 December 2026 to 3 January 2027. Its stock should be re-checked.
- Delivery costs are not included.

## Is it better to buy a finished cooler, or use a fan with a wet pad?

### Takeaway
A finished cooler costs ₦130,000 or more, needs mains-type power, and lists no airflow. If the money is limited to ₦100,000, a solar fan at bird height (about ₦81,000) is the safer first purchase, with the wet pad added after it proves itself.

### Cited Findings
| Finished cooler | Price | Power | Label |
|---|---|---|---|
| Maxi 15 L | ₦130,000 | 60 W, mains | [P] [PerfectMalls](https://perfectmalls.com.ng/?s=air+cooler&post_type=product) |
| Maxi 50 L | ₦205,000 | 210 W, mains | [P] same |
| Binatone 20 L | ₦210,000 | mains | [P] same |
| Maxi 53 L | ₦225,000 | 200 W, mains | [P] same |
| Restpoint EL-16A | ₦230,000 | mains | [P] same |
| Binatone BAC-090 | ₦69,208 | not seen | [S] Zit search result, no page opened |

- Qasa's 18 in AC/DC standing fan (20 W) is ₦45,000 [P] — [PerfectMalls](https://perfectmalls.com.ng/product/qasa-18-inch-ac-dc-standing-fan-qsf-18yoga-acdc-20w/)

### Inferences

| Option | Cost, one pen | Strength | Weakness |
|---|---|---|---|
| Lowest build | about ₦107,000 | Real temperature drop near the holes | Unproven fan pressure |
| Recommended build | about ₦160,000 | Better flow, humidity lockout, data | Over target |
| Maxi 15 L cooler | ₦130,000 plus inverter, battery and panel | Ready made | 60 W for 7 h is 420 Wh a day; an open pen dilutes it |
| 18 in fan on 100 W panel | ₦81,460 (45,000 + 30,000 + 3,000 + 3,460) | Simple; moves far more air over birds | No temperature drop; helps less as air nears bird body temperature |
| Same fan with wet jute in front | about ₦85,000 to 95,000 [allowance for pad, tank and pump choice] | Cheapest wet option | Jute blocks an open fan badly; drips; humidity uncontrolled |

- The finished cooler's low-price example runs on 60 W, about twice this design's load, before inverter losses.
- **Suggested order for the team:** (1) bench-test the 16 in fan in its ring and duct; (2) run fan-only for a week; (3) add the wet pad and compare air temperature and humidity at 0.25 m height against an identical control pen; (4) keep the pad only if birds pant less.

### Gaps
- No Nigerian listing gave airflow for a finished cooler, so cost per m3/h could not be compared.
- The fan-only advantage over the wet pad is an engineering judgement here. Bird response is covered by the companion notes.
- Kara and Chert Nigeria shop pages were blocked (403) and not used.
