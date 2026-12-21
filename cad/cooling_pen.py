"""Concept model: no-pump wet-cloth cooled floor mats for a 250-bird pen.
Units: millimetres. Run:  python3 cooling_pen.py   -> exports STEP + GLB into ./out
Open out/cooling_pen.step in FreeCAD / Onshape / Fusion 360.
Concept only: sizes are first guesses, not a tested design."""
import cadquery as cq, os

PEN_W, PEN_D = 5000, 5000          # 25 m2 floor (about 250 grown broilers)
WALL_T, BACK_H, LOW_H = 150, 2700, 500
MAT_W, MAT_L, MAT_T = 1000, 2000, 15
PIPE_D = 50                         # fat pipes so water circulates without a pump
COOLER_W, COOLER_H, COOLER_Z = 2000, 1100, 1400   # wet-cloth panel on outside of back wall

parts = {}   # name -> (shape, rgb)
def add(name, shape, rgb): parts[name] = (shape, rgb)

def box(x, y, z, l, w, h):
    return cq.Workplane("XY").box(l, w, h, centered=False).translate((x, y, z))

def pipe(points, d=PIPE_D):
    """Straight-segment pipe through 3D points."""
    s = None
    for a, b in zip(points, points[1:]):
        v = cq.Vector(*b) - cq.Vector(*a)
        seg = cq.Solid.makeCylinder(d / 2, v.Length, cq.Vector(*a), v)
        s = seg if s is None else s.fuse(seg)
        sph = cq.Solid.makeSphere(d / 2, cq.Vector(*b))
        s = s.fuse(sph)
    return cq.Workplane().add(s)

# --- pen: floor slab, solid back wall, low walls on the other three sides
add("floor", box(0, 0, -100, PEN_W, PEN_D, 100), (0.70, 0.70, 0.68))
add("back_wall", box(0, PEN_D, -100, PEN_W, WALL_T, BACK_H + 100), (0.85, 0.82, 0.75))
add("low_wall_left", box(-WALL_T, 0, -100, WALL_T, PEN_D, LOW_H + 100), (0.85, 0.82, 0.75))
add("low_wall_right", box(PEN_W, 0, -100, WALL_T, PEN_D, LOW_H + 100), (0.85, 0.82, 0.75))
add("low_wall_front", box(0, -WALL_T, -100, 1800, WALL_T, LOW_H + 100), (0.85, 0.82, 0.75))
add("low_wall_front2", box(2800, -WALL_T, -100, 2200, WALL_T, LOW_H + 100), (0.85, 0.82, 0.75))  # gap = door

# --- cool mats: two rows of five 1 m x 2 m mats (20 m2), 0.5 m walkway at the door side
mats = None
for row, y0 in enumerate([500, 2700]):
    for i in range(5):
        m = box(i * MAT_W + 5, y0, 0, MAT_W - 10, MAT_L - 10, MAT_T)
        mats = m if mats is None else mats.union(m)
add("cool_mats", mats, (0.25, 0.55, 0.85))

# --- movable feeders (cone on pan) and drinkers (jar on plate) sitting ON the mats
fd = None
for (x, y) in [(1000, 1500), (3000, 1500), (2000, 3700), (4000, 3700)]:
    pan = cq.Workplane("XY").circle(220).extrude(60).translate((x, y, MAT_T))
    cone = cq.Workplane("XY").add(cq.Solid.makeCone(150, 90, 450, cq.Vector(x, y, MAT_T + 60)))
    f = pan.union(cone); fd = f if fd is None else fd.union(f)
add("feeders", fd, (0.95, 0.75, 0.20))
dr = None
for (x, y) in [(2000, 1200), (4000, 1200), (1000, 3400), (3000, 3400)]:
    plate = cq.Workplane("XY").circle(180).extrude(40).translate((x, y, MAT_T))
    jar = cq.Workplane("XY").circle(110).extrude(320).translate((x, y, MAT_T + 40))
    d = plate.union(jar); dr = d if dr is None else dr.union(d)
add("drinkers", dr, (0.90, 0.30, 0.30))

# --- headers: cool supply along the back of the mats, warm return along the front
yb, yf, zh = 2700 + MAT_L + 120, 380, 40
add("supply_header", pipe([(150, yb, zh), (4850, yb, zh)]), (0.10, 0.35, 0.90))
add("return_header", pipe([(150, yf, zh), (4850, yf, zh)]), (0.90, 0.25, 0.10))
# short feeds from headers to each mat row (one per mat, simplified)
feeds = None
for i in range(5):
    x = i * MAT_W + 500
    a = pipe([(x, yb, zh), (x, 2700 + MAT_L - 50, zh)], 20)
    b = pipe([(x, yf, zh), (x, 500 + 50, zh)], 20)
    c = pipe([(x, 500 + MAT_L - 50, zh), (x, 2700 + 50, zh)], 20)   # row 1 -> row 2 link
    for p in (a, b, c): feeds = p if feeds is None else feeds.union(p)
add("mat_hoses", feeds, (0.30, 0.30, 0.30))

# --- wet-cloth cooler on the OUTSIDE of the back wall (shaded side)
yo = PEN_D + WALL_T + 120               # 120 mm off the wall
cx0 = (PEN_W - COOLER_W) / 2
# zigzag cooling coil (closed pipe, water never touches the cloth)
coil_pts, n = [], 6
for k in range(n + 1):
    z = COOLER_Z + COOLER_H - 80 - k * (COOLER_H - 160) / n
    xs = (cx0 + 100, cx0 + COOLER_W - 100) if k % 2 == 0 else (cx0 + COOLER_W - 100, cx0 + 100)
    coil_pts += [(xs[0], yo, z), (xs[1], yo, z)]
add("cooling_coil", pipe(coil_pts, 32), (0.55, 0.55, 0.60))
# wet jute cloth: two thin panels either side of the coil
add("wet_cloth_front", box(cx0, yo + 30, COOLER_Z, COOLER_W, 8, COOLER_H), (0.55, 0.42, 0.25))
add("wet_cloth_back", box(cx0, yo - 38, COOLER_Z, COOLER_W, 8, COOLER_H), (0.55, 0.42, 0.25))
# frame posts
add("frame", box(cx0 - 60, yo - 60, 0, 60, 120, COOLER_Z + COOLER_H + 250)
    .union(box(cx0 + COOLER_W, yo - 60, 0, 60, 120, COOLER_Z + COOLER_H + 250)), (0.45, 0.30, 0.15))
# drip bucket on top + perforated drip pipe along the cloth top
add("drip_bucket", cq.Workplane("XY").circle(160).extrude(350)
    .translate((cx0 + COOLER_W - 250, yo, COOLER_Z + COOLER_H + 250)), (0.20, 0.65, 0.30))
add("drip_pipe", pipe([(cx0, yo, COOLER_Z + COOLER_H + 30), (cx0 + COOLER_W, yo, COOLER_Z + COOLER_H + 30)], 20),
    (0.20, 0.65, 0.30))
# catch trough under the cloth
add("trough", box(cx0, yo - 100, COOLER_Z - 120, COOLER_W, 200, 100), (0.30, 0.30, 0.30))

# --- the two fat pipes of the natural-circulation loop
coil_top = coil_pts[0]; coil_bot = coil_pts[-1]
# cool water SINKS: coil bottom -> down outside wall -> through wall -> supply header
add("cool_down_pipe", pipe([coil_bot, (coil_bot[0], yo, 250), (coil_bot[0], PEN_D - 100, 250),
                             (coil_bot[0], yb, zh)]), (0.10, 0.35, 0.90))
# warm water RISES: return header -> along floor edge -> up the wall -> coil top
xr = 4900
add("warm_up_pipe", pipe([(4850, yf, zh), (xr, yf, zh), (xr, PEN_D - 100, zh), (xr, PEN_D - 100, BACK_H - 150),
                          (xr, yo, BACK_H - 150), (coil_top[0], yo, BACK_H - 150), coil_top]), (0.90, 0.25, 0.10))
# shut-off valve (closed during brooding / cold nights)
add("hand_valve", cq.Workplane("XY").box(140, 140, 140).translate((coil_bot[0], PEN_D - 300, 250)), (0.10, 0.10, 0.10))

os.makedirs("out", exist_ok=True)
asm = cq.Assembly(name="cooling_pen")
for name, (shape, rgb) in parts.items():
    asm.add(shape, name=name, color=cq.Color(*rgb))
asm.save("out/cooling_pen.step")
asm.save("out/cooling_pen.glb")
# single mat detail with welded zigzag channels
mat = cq.Workplane("XY").box(MAT_W, MAT_L, MAT_T, centered=False)
for k in range(1, 5):
    y = k * MAT_L / 5
    x0 = 0 if k % 2 == 0 else 120
    mat = mat.cut(box(x0, y - 6, -1, MAT_W - 120, 12, MAT_T + 2))   # welded seam lines
mat = mat.union(pipe([(-80, 100, MAT_T / 2), (0, 100, MAT_T / 2)], 25)).union(
      pipe([(MAT_W, MAT_L - 100, MAT_T / 2), (MAT_W + 80, MAT_L - 100, MAT_T / 2)], 25))
cq.exporters.export(mat, "out/mat_detail.step")
cq.exporters.export(mat, "out/mat_detail.stl")
print("exported:", sorted(os.listdir("out")))
