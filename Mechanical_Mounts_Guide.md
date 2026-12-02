# Mechanical Mount Designs: Laser Module & Solar Cell

> **Physics 101 — Free-Space Optical Acoustic Wave Transmission System**
> > Revision 1.0

> [!NOTE]
> All mounts in this document are designed to be built from **salvaged materials at zero cost**: corrugated cardboard, wood scraps, hot glue, and rubber bands. A 3D-printable option (OpenSCAD) is provided as a bonus for teams with printer access.

---

## Table of Contents

1. [Laser Module Mount (12 mm Barrel)](#1-laser-module-mount-12-mm-barrel)
2. [Solar Cell Mount (50 mm × 50 mm Panel)](#2-solar-cell-mount-50-mm--50-mm-panel)
3. [Alignment Procedure](#3-alignment-procedure)
4. [OpenSCAD Parametric Models (Bonus)](#4-openscad-parametric-models-bonus)
5. [Materials List for Mounts](#5-materials-list-for-mounts)

---

## 1. Laser Module Mount (12 mm Barrel)

### 1.1 Design Requirements

| Requirement | Specification |
|---|---|
| Laser barrel diameter | 12 mm cylindrical module |
| Pan adjustment | Horizontal rotation (full 360°) |
| Tilt adjustment | Vertical angle, ±15° from horizontal |
| Locking | Must hold position once aligned |
| Surface | Stable on a flat table/bench |
| Materials | Cardboard, wood scraps, hot glue, rubber bands |

### 1.2 Cardboard/Wood Design — Detailed Template

#### Base Plate

| Parameter | Value |
|---|---|
| Material | Double-wall corrugated cardboard **or** 5 mm plywood scrap |
| Dimensions | **80 mm × 80 mm × 5 mm** thick |
| Notes | Cut with a sharp box cutter and steel ruler. If using cardboard, laminate two layers of single-wall with hot glue to reach ~5 mm and improve rigidity. |

#### Vertical Support

| Parameter | Value |
|---|---|
| Material | Same as base |
| Dimensions | **60 mm tall × 40 mm wide × 5 mm** thick |
| Mounting | Hot-glued perpendicular to the centre-back of the base plate |
| Reinforcement | Two small triangular gussets (20 mm × 20 mm right-triangle cardboard pieces) hot-glued on each side where the support meets the base |

#### Laser Cradle (V-Notch)

| Parameter | Value |
|---|---|
| Location | Top edge of vertical support, centred horizontally |
| V-notch angle | **60°** (each side 30° from vertical) |
| V-notch width at top | **20 mm** |
| V-notch depth | **15 mm** |
| Fit | A 12 mm barrel naturally centres itself in a 60° V-notch |
| Retention | Rubber band looped over the laser barrel and around the vertical support |

#### Tilt Adjustment Slot

| Parameter | Value |
|---|---|
| Slot dimensions | **3 mm wide × 30 mm long**, oriented vertically |
| Location | Centred on the vertical support, starting 10 mm above the base |
| Method | Thread a small M3 bolt through the slot, or insert a folded cardboard wedge behind the laser barrel to push it to the desired tilt angle |
| Locking | Tighten the bolt nut, or friction-fit the wedge |

#### Pan Adjustment

- The base plate sits **freely on the table surface** — rotate the entire mount to pan.
- Use masking tape on the table to mark **angle reference lines** radiating from the mount centre (every 5° or 10°).
- For more friction (to prevent accidental rotation), apply a thin rubber band ring or strip of shelf liner under the base.

### 1.3 ASCII Template Drawings

```
╔══════════════════════════════════════════════════════════════════════╗
║                        TOP VIEW (looking down)                      ║
╚══════════════════════════════════════════════════════════════════════╝

              ◄──────── 80 mm ────────►

         ┌────────────────────────────────┐  ▲
         │                                │  │
         │      ┌──────────────────┐      │  │
         │      │    VERTICAL      │      │  │
         │      │    SUPPORT       │      │  │
         │      │   ┌──┐  ┌──┐    │      │  80 mm
         │      │   │V-notch │    │      │  │
         │      │   └──┘  └──┘    │      │  │
         │      │   (laser sits   │      │  │
         │      │    in notch)    │      │  │
         │      └──────────────────┘      │  │
         │          40 mm wide            │  │
         │                                │  │
         │            BASE                │  │
         └────────────────────────────────┘  ▼



╔══════════════════════════════════════════════════════════════════════╗
║                     SIDE VIEW (from the right)                      ║
╚══════════════════════════════════════════════════════════════════════╝

                   rubber band
                     ╱    ╲
              ┌─────●──────●─────┐  ▲
              │     │LASER │     │  │
              │     │ ⌀12mm│     │  │
              │     │      │     │  │
              │     │  V   │     │  60 mm  (vertical support)
              │     │notch │     │  │
              │     │      │     │  │
              │     │ tilt │     │  │
              │     │ slot │     │  │
              │     │ 3×30 │     │  │
              ├─────┴──────┴─────┤  ▼
              │▓▓▓▓▓ BASE ▓▓▓▓▓▓│  5 mm thick
              └──────────────────┘
              ◄──── 80 mm ───────►



╔══════════════════════════════════════════════════════════════════════╗
║                     FRONT VIEW (facing the laser)                   ║
╚══════════════════════════════════════════════════════════════════════╝

                 ╱  rubber band  ╲
          ┌─────●════════════════●─────┐  ▲
          │      ╲   V-notch    ╱      │  │
          │       ╲  (60° )   ╱       │  │
          │        ╲ laser  ╱        │  │
          │         ╲⌀12mm╱         │  60 mm
          │          ╲   ╱          │  │
          │           ╲ ╱           │  │
          │            V            │  │
          │   ┌──────────────┐      │  │
          │   │  tilt slot   │      │  │
          │   │  3mm × 30mm  │      │  │
          │   └──────────────┘      │  │
          ├────────────────────────────┤  ▼
          │▓▓▓▓▓▓▓▓ BASE ▓▓▓▓▓▓▓▓▓▓▓│  5 mm
          └────────────────────────────┘
                    40 mm wide
          ◄──────── 80 mm ──────────►
```

### 1.4 Cutting Templates — Flat Patterns

Cut the following pieces from corrugated cardboard or thin plywood:

```
PIECE A — BASE PLATE (cut 1)          PIECE B — VERTICAL SUPPORT (cut 1)
┌──────────────────┐                  ┌──────────────────────┐
│                  │                  │       ╱    ╲         │
│                  │                  │      ╱  V   ╲        │  ▲
│                  │  80 mm           │     ╱ notch  ╲       │  │
│                  │                  │    ╱  20mm w  ╲      │  │
│                  │                  │   ╱  15mm deep ╲     │  │
│                  │                  │  ╱              ╲    │  │
│                  │                  │                      │  60 mm
│                  │                  │   ┌──┐               │  │
│                  │                  │   │  │ ← tilt slot   │  │
└──────────────────┘                  │   │  │   3mm × 30mm  │  │
      80 mm                           │   │  │   centred     │  │
                                      │   └──┘               │  │
                                      └──────────────────────┘  ▼
                                            40 mm

PIECE C — GUSSETS (cut 2, mirror)
┌───┐
│  ╱│
│ ╱ │  20 mm
│╱  │
└───┘
20 mm
```

### 1.5 Build Instructions — Laser Mount

> [!IMPORTANT]
> Use a **sharp box cutter** and a **steel ruler** for all cuts. Cut on a self-healing mat or thick scrap cardboard to protect the table surface.

**Step 1 — Cut the Base Plate (Piece A)**
1. Measure and mark an **80 mm × 80 mm** square on a flat piece of corrugated cardboard.
2. Cut along all four sides with a box cutter and steel ruler.
3. If using single-wall cardboard, cut **two** identical squares and laminate them together with hot glue for rigidity (press flat under a book for 60 seconds).

**Step 2 — Cut the Vertical Support (Piece B)**
1. Measure and mark a **60 mm × 40 mm** rectangle.
2. Find the top-centre of the rectangle (at 20 mm from each side edge).
3. Mark the V-notch: from the centre point, draw two lines downward at **30° from vertical** on each side, extending **15 mm deep** and **10 mm to each side** (total width 20 mm at the opening).
4. Cut the rectangle outline, then carefully cut the V-notch with the tip of the box cutter.

**Step 3 — Cut the Tilt Slot**
1. On the vertical support piece, mark a vertical line centred horizontally (at 20 mm from each side).
2. Starting **10 mm above the bottom edge**, draw a **30 mm tall × 3 mm wide** slot.
3. Cut the slot by making two parallel cuts 3 mm apart and removing the strip.

**Step 4 — Cut the Gussets (Piece C)**
1. Cut **two right-triangle** pieces, each with legs of **20 mm × 20 mm**.
2. These provide bracing between the base and vertical support.

**Step 5 — Assemble the Base and Support**
1. Apply a generous bead of hot glue along the **bottom 40 mm edge** of the vertical support.
2. Press it onto the **centre-rear** of the base plate, perpendicular (90°) to the base.
3. Hold in place for 30 seconds while the glue sets.
4. Glue one gusset on each side where the support meets the base — the triangle hypotenuse faces outward. This prevents wobbling.

**Step 6 — Seat the Laser Module**
1. Place the **12 mm laser barrel** into the V-notch.
2. The barrel should sit naturally at the bottom of the V; the 60° angle keeps it centred.
3. Loop a **rubber band** over the laser barrel and around the vertical support below the V-notch to retain the laser securely.

**Step 7 — Set the Tilt**
1. If a small bolt (M3 × 20 mm) is available: thread it through the tilt slot from the front, place the laser barrel against it, and secure with a nut behind the support. Slide the bolt up/down to adjust tilt.
2. If no bolt: fold a small strip of cardboard into a **wedge shape** (thick end ~5 mm, thin end ~1 mm). Insert it behind the laser barrel through the tilt slot area to push the barrel to the desired angle.

**Step 8 — Verify Stability**
1. Place the completed mount on the work surface.
2. It should sit flat without rocking. If it rocks, check that the base is planar — trim any uneven edges.
3. Gently tap the table to confirm the laser stays seated in the V-notch.

---

## 2. Solar Cell Mount (50 mm × 50 mm Panel)

### 2.1 Design Requirements

| Requirement | Specification |
|---|---|
| Solar cell size | 50 mm × 50 mm flat panel |
| Orientation | Face the cell toward the incoming laser beam |
| Tilt adjustment | Adjustable angle, ~60°–90° from horizontal |
| Light shielding | Optional hood to block ambient room light |
| Materials | Cardboard, wood scraps, hot glue |

### 2.2 Cardboard/Wood Design — Detailed Template

#### Base Plate

| Parameter | Value |
|---|---|
| Material | Double-wall corrugated cardboard or 5 mm plywood |
| Dimensions | **100 mm × 80 mm × 5 mm** thick |
| Notes | Longer dimension runs left-right for stability against tipping backward |

#### Back Support

| Parameter | Value |
|---|---|
| Material | Same as base |
| Dimensions | **70 mm tall × 60 mm wide × 5 mm** thick |
| Mounting | Hot-glued to the base at an **~80° angle from horizontal** (leaning back 10°) |
| Angle method | Glue a small 10° cardboard shim behind the support at the base to set the lean angle |

#### Solar Cell Frame

| Parameter | Value |
|---|---|
| Outer dimensions | **70 mm × 70 mm** cardboard frame |
| Window cutout | **52 mm × 52 mm** centred (1 mm clearance on each side for the 50 mm cell) |
| Frame border | 9 mm on each side |
| Cell retention | Hot glue at four corners (small dabs, avoid covering active cell area) |
| Frame mounting | Hot-glued to the front face of the back support, centred |

#### Light Hood (Optional — Reduces Ambient Noise)

| Parameter | Value |
|---|---|
| Pieces | Three cardboard flaps: **top**, **left**, and **right** |
| Flap dimensions | **50 mm wide × 30 mm deep** each (depth = how far they extend forward) |
| Attachment | Hot-glued to top and side edges of the frame, extending forward like a tunnel |
| Purpose | Blocks ambient room light from reaching the solar cell from the sides and above |

### 2.3 ASCII Template Drawings

```
╔══════════════════════════════════════════════════════════════════════╗
║                     SIDE VIEW (from the right)                      ║
╚══════════════════════════════════════════════════════════════════════╝

              ┌───────┐ ← light hood top flap (30 mm deep)
              │       │
              │ ┌───┐ │ ← solar cell in frame
              │ │ S │ │
              │ │ C │ │      70 mm
              │ └───┘ │      back support
              │       │      (~80° from horizontal,
              │      ╱       i.e. 10° lean-back)
              │     ╱
              │    ╱
              ├───┴───────────────┤
              │▓▓▓▓▓▓ BASE ▓▓▓▓▓▓│  5 mm
              └───────────────────┘
              ◄──── 100 mm ───────►



╔══════════════════════════════════════════════════════════════════════╗
║                     FRONT VIEW (facing the solar cell)              ║
╚══════════════════════════════════════════════════════════════════════╝

           ┌──────────────────────────┐  ← hood top flap
           │  ┌────────────────────┐  │
      hood │  │                    │  │ hood
      left │  │     SOLAR CELL     │  │ right
      flap │  │     50 × 50 mm     │  │ flap
           │  │                    │  │
           │  │  52×52 mm window   │  │
           │  └────────────────────┘  │
           │     70 × 70 mm frame     │
           │                          │
           └──────────────────────────┘



╔══════════════════════════════════════════════════════════════════════╗
║                        TOP VIEW (looking down)                      ║
╚══════════════════════════════════════════════════════════════════════╝

              ◄──────── 100 mm ────────►

         ┌────────────────────────────────┐  ▲
         │                                │  │
         │                                │  │
         │  ┌──────────────────────────┐  │  │
         │  │  back support + frame    │  │  80 mm
         │  │  (60 mm wide)            │  │  │
         │  └──────────────────────────┘  │  │
         │            ▲                   │  │
         │       hood flaps extend        │  │
         │       forward 30 mm            │  │
         └────────────────────────────────┘  ▼
                       BASE
```

### 2.4 Cutting Templates — Flat Patterns

```
PIECE D — BASE PLATE (cut 1)
┌──────────────────────────┐
│                          │
│                          │  80 mm
│                          │
└──────────────────────────┘
         100 mm


PIECE E — BACK SUPPORT (cut 1)
┌────────────────────┐
│                    │
│                    │
│                    │  70 mm tall
│                    │
│                    │
└────────────────────┘
      60 mm wide


PIECE F — SOLAR CELL FRAME (cut 1)
┌──────────────────────────┐
│                          │
│    ┌──────────────┐      │
│    │              │      │
│    │  52 × 52 mm  │      │  70 mm
│    │  CUTOUT      │      │
│    │              │      │
│    └──────────────┘      │
│                          │
└──────────────────────────┘
         70 mm


PIECE G — HOOD FLAPS (cut 3)
┌──────────────────┐
│                  │  30 mm deep
│                  │
└──────────────────┘
      50 mm wide
   (top, left, right)


PIECE H — ANGLE SHIM (cut 1)
    ┌──┐
    │ ╱│  10 mm tall at thick end
    │╱ │  tapers to ~1 mm
    └──┘
   60 mm wide (matches back support)
```

### 2.5 Build Instructions — Solar Cell Mount

**Step 1 — Cut the Base Plate (Piece D)**
1. Measure and mark a **100 mm × 80 mm** rectangle on corrugated cardboard.
2. Cut with box cutter and ruler.
3. Laminate two layers if using single-wall cardboard (same as laser mount).

**Step 2 — Cut the Back Support (Piece E)**
1. Measure and mark a **70 mm × 60 mm** rectangle.
2. Cut cleanly.

**Step 3 — Cut the Angle Shim (Piece H)**
1. Cut a **60 mm wide** strip of cardboard.
2. Taper it from **~10 mm thick** at one end to **~1 mm** at the other — this sets the 80° lean angle.
3. Alternatively, fold a strip of cardboard into a small wedge shape.

**Step 4 — Assemble the Back Support to Base**
1. Apply hot glue along the bottom **60 mm edge** of the back support.
2. Place the **angle shim** behind the support on the base plate (the thick end at the bottom-back).
3. Press the support onto the **rear centre** of the base, leaning slightly backward onto the shim.
4. Hold for 30 seconds. The support should lean back at approximately **80° from horizontal** (10° backward lean).
5. Add two small triangular gussets on each side for reinforcement (same as laser mount — 20 mm × 20 mm right triangles).

**Step 5 — Prepare the Solar Cell Frame (Piece F)**
1. Mark a **70 mm × 70 mm** square on cardboard.
2. Find the centre and mark a **52 mm × 52 mm** square (centred — 9 mm border on each side).
3. Cut the outer square, then carefully cut out the inner window.
4. Verify the 50 mm × 50 mm solar cell fits through the window with ~1 mm clearance on all sides.

**Step 6 — Mount the Solar Cell in the Frame**
1. Place the solar cell in the window from the **back side** (active face pointing forward through the window).
2. Apply a **small dab of hot glue** at each of the four corners to hold the cell in place.
3. **Do not** apply glue to the active surface of the solar cell or over the solder pads/wires.

> [!WARNING]
> Solar cells are fragile and can crack if flexed. Handle by the edges only. Apply hot glue sparingly — excess glue that contacts the active surface will permanently reduce output.

**Step 7 — Attach the Frame to the Back Support**
1. Apply hot glue to the **back face** of the frame (the side opposite the solar cell's active face).
2. Centre the frame on the front of the back support and press firmly.
3. Hold for 30 seconds until set.

**Step 8 — Add the Light Hood (Optional)**
1. Cut **three rectangular flaps** (Piece G): each **50 mm × 30 mm**.
2. Hot-glue one flap to the **top edge** of the frame, extending forward (away from the back support) by 30 mm.
3. Hot-glue one flap to each **side edge** of the frame, also extending forward 30 mm.
4. The three flaps form a rectangular tunnel that shields the solar cell from ambient light coming from the top, left, and right.
5. Leave the **bottom open** for wiring access.

**Step 9 — Verify Stability**
1. Place the completed mount on the work surface.
2. The mount should sit flat without tipping backward — the 100 mm base provides sufficient counterbalance.
3. If it tips, extend the base forward or add a small weight (coin, washer) to the front of the base.

---

## 3. Alignment Procedure

> [!TIP]
> Perform alignment in a **dimly lit room** to easily see the laser spot on the solar cell. This also reduces ambient light noise in measurements.

### 3.1 Setup

```
                          d (measured distance)
    ◄─────────────────────────────────────────────────►
    ┌───────────┐                           ┌───────────┐
    │  LASER    │  ═══════ beam ══════════► │  SOLAR    │
    │  MOUNT    │                           │  CELL     │
    │           │                           │  MOUNT    │
    └─────┬─────┘                           └─────┬─────┘
    ──────┴───────────────────────────────────────┴──────── table
          ▲                                       ▲
     tape mark                               tape mark
```

### 3.2 Step-by-Step Alignment

1. **Place the laser mount** at one end of the table, approximately 10 cm from the edge. Mark its position with two small pieces of masking tape (outline two corners of the base).

2. **Place the solar cell mount** at the other end of the table, facing the laser. Start at **~50 cm distance** for initial alignment.

3. **Turn on the laser** (connect to the driver circuit — see [Hardware_BOM_and_Wiring.md](./Hardware_BOM_and_Wiring.md)).

4. **Adjust laser pan** — rotate the laser mount base on the table until the beam falls on or near the solar cell. Move slowly; small rotations translate to large beam shifts at distance.

5. **Adjust laser tilt** — use the tilt slot bolt or cardboard wedge to angle the beam up or down until it is **centred on the solar cell**.

6. **Fine-tune solar cell tilt** — adjust the solar cell mount angle so the cell face is as **perpendicular to the beam** as possible. You can verify this by checking that the reflected spot (dim red reflection) goes back toward the laser.

7. **Mark final positions** — once aligned, use masking tape to outline the position of both mount bases on the table. This allows you to return to the same alignment if anything is bumped.

8. **Verify alignment stability**:
   - Gently tap the table surface near each mount.
   - Observe whether the laser spot moves off the solar cell.
   - If unstable, add weight to the mount bases (tape a coin to each base) or add a rubber pad under the base for grip.

9. **Record the initial distance** (d) between the laser aperture and the solar cell surface using a ruler or tape measure. This is your first data point.

### 3.3 Distance Adjustment for Data Collection

During the experiment, you will move the **solar cell mount** to various distances while keeping the laser mount fixed:

| Step | Action |
|---|---|
| 1 | Keep the laser mount position fixed (taped in place) |
| 2 | Slide the solar cell mount to the new distance along a straight line |
| 3 | Re-check that the beam is centred on the cell; adjust cell tilt if needed |
| 4 | Measure the distance (d) from laser aperture to cell surface |
| 5 | Record the measurement; take 3 readings and average them |

> [!IMPORTANT]
> Always measure distance from the **laser lens/aperture** to the **front surface of the solar cell** — not from mount to mount or base to base.

---

## 4. OpenSCAD Parametric Models (Bonus)

> [!NOTE]
> These models are for teams with access to a 3D printer (FDM, PLA filament). Print at **0.2 mm layer height**, **20% infill**, no supports needed. If you don't have a printer, skip this section and use the cardboard designs above.

### 4.1 Laser Module Holder — 12 mm Barrel

```openscad
// ═══════════════════════════════════════════════════
// Laser Module Holder - 12 mm barrel
// Physics 101 — Laser Audio Project
// Print: PLA, 0.2 mm layers, 20% infill, no supports
// ═══════════════════════════════════════════════════

$fn = 50;  // Circle smoothness

// === PARAMETERS (edit these to fit your laser) ===
laser_diameter    = 12.0;   // mm — laser barrel outer diameter
laser_clearance   = 0.5;    // mm — extra clearance for press fit
bore_diameter     = laser_diameter + laser_clearance;  // 12.5 mm

block_width       = 40;     // mm — holder block X
block_depth       = 40;     // mm — holder block Y
block_height      = 50;     // mm — holder block Z

clamp_slot_width  = 2;      // mm — clamping slot thickness
base_plate_size   = 60;     // mm — base plate extends beyond block
base_plate_thick  = 3;      // mm — base plate thickness

screw_hole_dia    = 3.5;    // mm — M3 clearance holes for clamping bolt
screw_offset      = 8;      // mm — distance from clamp slot to screw hole

module laser_holder() {
    difference() {
        union() {
            // Main holding block
            cube([block_width, block_depth, block_height]);
            
            // Base plate for stability
            translate([-(base_plate_size - block_width) / 2,
                       -(base_plate_size - block_depth) / 2,
                       0])
                cube([base_plate_size, base_plate_size, base_plate_thick]);
        }
        
        // Laser bore — horizontal through-hole, centred in block
        translate([block_width / 2, -1, block_height * 0.55])
            rotate([-90, 0, 0])
                cylinder(h = block_depth + 2, d = bore_diameter);
        
        // Clamping slot — vertical cut from top, allows bore to flex
        translate([block_width / 2 - clamp_slot_width / 2, -1, block_height * 0.55])
            cube([clamp_slot_width, block_depth + 2, block_height]);
        
        // Clamping bolt hole — horizontal through-hole across the slot
        translate([-1, block_depth / 2, block_height * 0.55 + bore_diameter / 2 + screw_offset])
            rotate([0, 90, 0])
                cylinder(h = block_width + 2, d = screw_hole_dia);
    }
}

laser_holder();
```

**How it works:**
- The laser barrel slides into the **12.5 mm bore** (0.5 mm clearance).
- A **vertical clamping slot** runs from the top of the block down through the bore, allowing the two halves to flex inward.
- Tightening an **M3 bolt** through the cross-hole above the bore compresses the slot and clamps the laser in place.
- The **60 mm × 60 mm base plate** provides stability.

### 4.2 Solar Cell Frame Holder — 50 mm × 50 mm Panel

```openscad
// ═══════════════════════════════════════════════════
// Solar Cell Frame Holder - 50 mm × 50 mm panel
// Physics 101 — Laser Audio Project
// Print: PLA, 0.2 mm layers, 20% infill, no supports
// ═══════════════════════════════════════════════════

$fn = 50;

// === PARAMETERS ===
cell_width         = 50;    // mm — solar cell width
cell_height        = 50;    // mm — solar cell height
cell_thickness     = 2.5;   // mm — solar cell + solder bumps
cell_clearance     = 1.0;   // mm — clearance per side

frame_border       = 8;     // mm — frame border width
frame_depth        = 5;     // mm — frame thickness (front face)
ledge_depth        = 2;     // mm — rear ledge that holds the cell

tilt_angle         = 80;    // degrees from horizontal

base_width         = 80;    // mm
base_depth         = 60;    // mm
base_thick         = 4;     // mm

support_thick      = 5;     // mm

// Derived
window_w = cell_width + cell_clearance * 2;   // 52 mm
window_h = cell_height + cell_clearance * 2;  // 52 mm
frame_w  = window_w + frame_border * 2;       // 68 mm
frame_h  = window_h + frame_border * 2;       // 68 mm

module solar_cell_frame() {
    // ---- Base plate ----
    cube([base_width, base_depth, base_thick]);
    
    // ---- Angled support + frame ----
    translate([base_width / 2, base_depth - 5, base_thick])
    rotate([tilt_angle - 90, 0, 0])  // 80° tilt → rotate -10°
    translate([-frame_w / 2, 0, 0])
    {
        // Frame front face with window
        difference() {
            cube([frame_w, frame_depth, frame_h]);
            
            // Window cutout
            translate([frame_border, -1, frame_border])
                cube([window_w, frame_depth + 2, window_h]);
        }
        
        // Rear ledge — cell rests against this
        difference() {
            translate([0, frame_depth, 0])
                cube([frame_w, ledge_depth, frame_h]);
            
            // Ledge window (slightly smaller to create shelf)
            translate([frame_border + 1.5, frame_depth - 1, frame_border + 1.5])
                cube([window_w - 3, ledge_depth + 2, window_h - 3]);
        }
        
        // Hood — three-sided light shield
        hood_depth = 25;  // mm forward extension
        hood_thick = 1.5; // mm wall thickness
        
        // Top hood
        translate([frame_border, -hood_depth, frame_h - hood_thick])
            cube([window_w, hood_depth, hood_thick]);
        
        // Left hood
        translate([frame_border - hood_thick, -hood_depth, frame_border])
            cube([hood_thick, hood_depth, window_h]);
        
        // Right hood
        translate([frame_border + window_w, -hood_depth, frame_border])
            cube([hood_thick, hood_depth, window_h]);
    }
}

// Wire routing channel markers
module wire_slots() {
    // Two small channels in the base for solar cell wires
    translate([base_width / 2 - 10, base_depth - 10, -1])
        cylinder(h = base_thick + 2, d = 3);
    translate([base_width / 2 + 10, base_depth - 10, -1])
        cylinder(h = base_thick + 2, d = 3);
}

difference() {
    solar_cell_frame();
    wire_slots();
}
```

**How it works:**
- The **frame** has a 52 mm × 52 mm front window and a rear ledge — the solar cell drops in from the back and rests on the ledge.
- The frame is tilted at **80° from horizontal** (10° lean-back) for optimal beam reception.
- A **three-sided hood** extends 25 mm forward, shielding the cell from ambient light.
- Two **wire routing holes** in the base plate allow the solar cell leads to pass through cleanly.
- The **80 mm × 60 mm base plate** keeps the mount stable.

---

## 5. Materials List for Mounts

### 5.1 Cardboard/Wood Mounts (Primary Design)

| Material | Quantity | Source | Est. Cost |
|---|---|---|---|
| Corrugated cardboard (double-wall preferred) | 2 sheets, A4 size minimum | Salvaged from shipping boxes | **Free** |
| Hot glue sticks (standard 7 mm) | 3–4 sticks | Stationery / craft shop | ~5 EGP |
| Hot glue gun | 1 (shared) | Borrowed or already available | — |
| Rubber bands (standard size) | 2–3 bands | Salvaged | **Free** |
| Ruler (30 cm, metal preferred) | 1 | Already available | — |
| Pencil | 1 | Already available | — |
| Box cutter / craft knife | 1 | Already available | — |
| Scissors | 1 pair | Already available | — |
| Masking tape | 1 roll | Already available | — |
| Small M3 bolt + nut (optional, for tilt) | 1 set | Hardware scrap bin | **Free** |

### 5.2 3D-Printed Mounts (Bonus Option)

| Material | Quantity | Source | Est. Cost |
|---|---|---|---|
| PLA filament | ~30 g total (both mounts) | 3D printer lab | Varies |
| M3 × 20 mm bolt + nut | 1 set (for laser clamp) | Hardware store | ~2 EGP |
| Access to FDM 3D printer | — | Maker space / university lab | — |

### 5.3 Total Estimated Cost (Cardboard Mounts)

| Item | Cost |
|---|---|
| Hot glue sticks | 5 EGP |
| Everything else | Free / already available |
| **Total** | **~5 EGP** |

---

## Appendix A — Troubleshooting

| Problem | Cause | Solution |
|---|---|---|
| Laser rolls out of V-notch | V-notch too shallow or angle too wide | Re-cut V-notch to 60° and 15 mm depth; add rubber band retention |
| Mount tips over | Base too small or top-heavy | Extend base by gluing additional cardboard strips; add coin weight |
| Beam drifts after alignment | Mount slides on table surface | Add rubber pad (shelf liner) under base; tape base to table |
| Solar cell not centred in frame | Window cutout off-centre | Re-cut frame with careful measurements; use a template |
| Hot glue won't bond | Surface is dusty or waxy | Clean surfaces with rubbing alcohol; rough up with sandpaper |
| Cardboard warps after gluing | Moisture from glue | Use less glue; press flat under weight while drying |

---

> [!TIP]
> **Keep it simple.** These mounts don't need to be pretty — they need to hold the laser and solar cell **stable and aligned** long enough to take measurements. Spend more time on alignment than on aesthetics.
