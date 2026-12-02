# Hardware Bill of Materials, Schematics & Breadboard Wiring Map

> **Project:** Free-Space Optical Acoustic Wave Transmission System  
> **Visual References:** [Interactive Wiring Guide](./wiring/wiring_diagram.html) | [Vector Diagram](./wiring/wiring_diagram.svg)

---

## 1. Bill of Materials (BOM — ~200 EGP Budget)

| # | Component | Specification / Rating | Qty | Est. Cost (EGP) | Purpose / Notes |
|---:|---|---|---:|---:|---|
| 1 | Arduino Uno R3 (clone + USB-B cable) | ATmega328P, 5 V logic, 10-bit ADC | 1 | 95 | Branch B live DAQ & serial stream (`0 EGP` if lab-borrowed) |
| 2 | Red dot laser diode module | 5 V DC, 650 nm, ≤ 5 mW, 12 mm barrel | 1 | 15 | Optical carrier emitter |
| 3 | Mini solar cell panel | 5 V nominal, ~50 mm × 50 mm | 1 | 15 | Optical-to-electrical receiver sensor |
| 4 | `2N2222A` NPN transistor (or `BC547`) | TO-92, ≥ 40 V, ≥ 100 mA (1 active + 1 spare) | 2 | 4 | Linear Class-A optical modulator |
| 5 | Electrolytic capacitors | `10 µF`, 25 V, ±20% (3 active + 1 spare) | 4 | 4 | `C1` TX coupling; `C2`, `C3` RX DC-blocking |
| 6 | Resistors — `10 kΩ` | `10 kΩ`, ¼ W, ±5% (3 active + 2 spare) | 5 | 2 | `R1` TX base bias; `R3`, `R4` RX `2.5 V` divider |
| 7 | Resistors — `100 Ω` | `100 Ω`, ¼ W, ±5% (1 active + 1 spare) | 2 | 1 | `R2` laser current-limiting resistor |
| 8 | `3.5 mm` TRS female breakout jacks | Stereo 3-pin (Tip, Ring, Sleeve) | 2 | 10 | `J1` TX audio input; `J2` RX speaker out |
| 9 | `3.5 mm` TRS male-to-male AUX cable | ~1 m shielded audio cord | 1 | 10 | Connects phone/laptop to `J1` (or speaker to `J2`) |
| 10 | Mini powered `3.5 mm` AUX speaker | Active amplified speaker (`3.5 mm` input) | 1 | 20 | Branch A audio playback (`0 EGP` if personal/borrowed) |
| 11 | Half-size solderless breadboards | 400 tie-points each | 2 | 16 | Separate TX & RX boards (`0.5–5 m` spacing) |
| 12 | Jumper wire kit | M–M & M–F, 22 AWG solid/Dupont | 1 set | 8 | Breadboard & Arduino interconnections |
| 13 | TX `+5 V` DC supply | USB power bank or `4×AA` battery pack | 1 | 0 | `0 EGP` using student power bank (~15 EGP for `4×AA` pack) |
| **Total** | | | | **200 EGP** | **(~105 EGP if Arduino is lab-borrowed)** |

---

## 2. ASCII Circuit Schematics

### 2.1 Transmitter Stage (Breadboard #1 — Optical Modulator)

```text
  TX +5V RAIL (Power Bank / Battery +)
       │
       ├─────────────────────────────┐
       │                             │
    [ R1 ] 10 kΩ              ┌──────┴──────┐
    (Base Bias)               │  LD1 LASER  │
       │                      │ 650nm ≤5mW  │
       │                      │ (+)     (−) │
       │                      └──────┬──────┘
       │                             │
       │                          [ R2 ] 100 Ω
       │                       (Current Limit)
       │                             │
       ├─────────────┐               ▼ C (Pin 3)
       │             │            ┌─────┐
       │             └──── B ────►│ Q1  │ 2N2222A NPN
  C1 10 µF (25V)         (Pin 2)  │     │ (TO-92, flat face: E-B-C)
  (+)    (−)                      └──┬──┘
  ─┤├─────┘                          │ E (Pin 1)
   │      │                          │
   │  AUDIO SUM                      │
   │ (Tip + Ring)                    │
   │      │                          │
  ┌┴──────┴────────┐                 │
  │ J1: 3.5mm TRS  │                 │
  │  TIP ──┐       │                 │
  │        ├───┐   │                 │
  │ RING ──┘   │   │                 │
  │ SLEEVE ────┼───┴─────────────────┴──► TX GND RAIL (Isolated from RX)
  └────────────┘
```

### 2.2 Dual-Branch Receiver Stage (Breadboard #2 — Audio + Arduino DAQ)

```text
   ~~~ 650nm Modulated Laser Beam (0.5m – 5m Free Space) ~~~► [ PV1: 5V Solar Cell 50×50mm ]
                                                                (+)               (−)
                                                                 │                 │
                                                           SOLAR+ NODE             ▼
                                                                 │             RX GND RAIL
                          ┌──────────────────────────────────────┤
                          │                                      │
            BRANCH A: AUDIO OUTPUT                 BRANCH B: ARDUINO DAQ
            ──────────────────────                 ─────────────────────
                     C2 (10 µF)                             C3 (10 µF)
                     (+)    (−)                             (−)    (+)
                      │      │                               │      │
             SOLAR+ ──┤├─────┴──► J2 TIP (AUX)      SOLAR+ ──┤├─────┴───┬──► Arduino A0
                                                                        │    (SIG Node)
                                  J2 SLEEVE ──► RX GND RAIL       ┌─────┴─────┐
                                  (to Powered Speaker)            │           │
                                                               [ R3 ]      [ R4 ]
                                                                10 kΩ       10 kΩ
                                                                  │           │
                                                           Arduino 5V     Arduino GND
                                                                              │
                                                                              ▼
                                                                         RX GND RAIL
```

---

## 3. Pin-by-Pin Breadboard Wiring Map

Standard 400-tie breadboard: **Rows 1–30**, columns **`a–e`** (connected horizontally per row) and **`f–j`** (connected horizontally per row), plus left/right **`(+)`** and **`(−)`** power rails.

### 3.1 Breadboard #1 — Transmitter Wiring Map

| Step | Component / Wire | Pin / Lead 1 | Pin / Lead 2 | Orientation / Notes |
|---:|---|---|---|---|
| 1 | `+5 V` supply lead (Red) | Power bank / `4×AA` `(+)` | Left `(+)` rail | Also bridge Left `(+)` rail to Right `(+)` rail |
| 2 | `GND` supply lead (Black) | Power bank / `4×AA` `(−)` | Left `(−)` rail | `TX GND` bus (keep isolated from RX) |
| 3 | **`Q1` (`2N2222A` NPN)** | **E** → `14e` · **B** → `15e` | **C** → `16e` | Flat face toward **LEFT (`col a`)** → top-to-bottom pins are **E-B-C** *(If `BC547`, face flat side **RIGHT**)* |
| 4 | Emitter jumper (Black) | `14d` (Q1 Emitter row) | Left `(−)` rail | Connects Emitter to `TX GND` |
| 5 | **`R1` (`10 kΩ` bias)** | Lead 1 → `10c` | Lead 2 → `15c` (Base row) | **Brown–Black–Orange–Gold** |
| 6 | `R1` supply jumper (Red) | Left `(+)` rail | `10a` | Feeds `+5 V` to top of `R1` |
| 7 | **`C1` (`10 µF` coupling)** | **`(+)` long lead → `15d`** | **`(−)` stripe → `20d`** | AC-couples audio into Base at `15e` |
| 8 | **`J1` (`3.5 mm` jack) Tip** | `J1` Tip terminal | `20a` | Left audio channel into `C1 (−)` |
| 9 | **`J1` (`3.5 mm` jack) Ring** | `J1` Ring terminal | `20b` | Right audio channel summed with Tip on Row 20 |
| 10 | **`J1` (`3.5 mm` jack) Sleeve** | `J1` Sleeve terminal | Left `(−)` rail | Audio ground to `TX GND` |
| 11 | **`R2` (`100 Ω` limiter)** | Lead 1 → `16b` (Collector row) | Lead 2 → `12b` | **Brown–Black–Brown–Gold** |
| 12 | **`LD1` Laser `(+)` wire** | Laser red wire | Right `(+)` rail | Connects laser anode to `+5 V` |
| 13 | **`LD1` Laser `(−)` wire** | Laser black/blue wire | `12a` | Sinks laser current through `R2` → Collector → Emitter → GND |

### 3.2 Breadboard #2 — Receiver & Arduino Uno Wiring Map

| Step | Component / Wire | Pin / Lead 1 | Pin / Lead 2 | Orientation / Notes |
|---:|---|---|---|---|
| 1 | **`PV1` Solar Cell `(+)`** | Solar cell red wire | `5a` | Establishes `SOLAR+` node on Row 5 |
| 2 | **`PV1` Solar Cell `(−)`** | Solar cell black wire | Left `(−)` rail | Connects solar negative to `RX GND` |
| 3 | **`C2` (`10 µF`, Branch A)** | **`(+)` long lead → `5b`** | **`(−)` stripe → `8b`** | DC-blocking cap for speaker output |
| 4 | **`J2` (`3.5 mm` AUX out) Tip** | `J2` Tip terminal | `8a` | AC audio out to powered speaker |
| 5 | **`J2` (`3.5 mm` AUX out) Sleeve** | `J2` Sleeve terminal | Right `(−)` rail | Speaker ground to `RX GND` |
| 6 | **`C3` (`10 µF`, Branch B)** | **`(−)` stripe → `5d`** | **`(+)` long lead → `12d`** | DC-blocking cap into `2.5 V` `SIG` node (Row 12) |
| 7 | **`R3` (`10 kΩ` divider top)** | Lead 1 → `18c` | Lead 2 → `12c` | **Brown–Black–Orange–Gold** |
| 8 | **`R4` (`10 kΩ` divider bot)** | Lead 1 → `12e` | Lead 2 → `22e` | **Brown–Black–Orange–Gold** |
| 9 | Divider GND jumper (Black) | `22a` | Left `(−)` rail | Completes `10 kΩ / 10 kΩ` divider to `RX GND` |
| 10 | **Arduino `A0` (Green)** | `12a` (`SIG` node) | **Arduino Uno `A0`** | Samples `2.5 V`-centered AC waveform |
| 11 | **Arduino `5V` (Red)** | **Arduino Uno `5V`** | `18a` | Powers top of `R3` (`2.5 V` midpoint bias) |
| 12 | **Arduino `GND` (Black)** | **Arduino Uno `GND`** | Right `(−)` rail | Also bridge Left `(−)` rail to Right `(−)` rail |
| 13 | **Arduino USB-B Cable** | Arduino Uno USB-B | Laptop USB-A | Powers Arduino & streams binary serial data |
