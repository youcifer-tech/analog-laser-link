# Analog-laser-link

Pure analog free-space optical (FSO) transceiver. Transmits continuous analog signals over a 650 nm laser beam with **zero ADC/DAC conversion**, zero microcontrollers in the signal path, and virtually zero latency.

Most DIY laser links digitize the input into PWM or UART serial packets. **analog-laser-link** keeps the entire transmission path strictly in the analog domain—modulating a 650 nm laser diode directly via a `2N2222A` transistor and recovering the continuous waveform on a solar cell receiver.

> **Note:** The included Arduino firmware and Web Serial oscilloscope (`/diagnostics`) are strictly for optional benchtop monitoring and FFT analysis. The optical link itself operates 100% standalone.

---

## System Architecture

![Optical Link Schematic](optical_link_schematic.svg)

```text
[CORE ANALOG LINK — Zero ICs, Zero Latency]
Audio / Signal In ──► [C1] ──► [2N2222A Q1] ──► [650nm Laser]
                                                      │
                                              (Free-Space Beam)
                                                      │
                                                      ▼
Speaker / Amp ◄── [C2] ◄─────────────────────── [5V Solar Cell]
                        │
                        └──► [C3 + 2.5V Bias] ──► (Optional) Arduino A0 ──► Web Serial Scope
```

### Why Pure Analog?
* **Zero Quantization Noise:** Continuous amplitude modulation preserves the original waveform without sampling artifacts.
* **Zero Processing Latency:** No encoding, packetization, or buffering—propagation happens at the speed of light.
* **Universal Input:** Works with any line-level analog source (audio, function generator sine/triangle/square waves).

---

## Repository Structure

* **`README.md`** — Project overview and quick start
* **`DESIGN.md`** — Circuit theory, biasing math, and RC filter calculations
* **`Hardware_BOM_and_Wiring.md`** — Full bill of materials and pin-by-pin wiring
* **`Mechanical_Mounts_Guide.md`** — Alignment and mounting guide for the laser and solar cell
* **`optical_link_schematic.svg`** — Full TX/RX circuit schematic
* **`wiring/`** — Interactive breadboard wiring guide (`wiring_diagram.html`, `wiring_diagram.svg`)
* **`diagnostics/`** — Optional Arduino DAQ (`laser_daq.ino`) and offline Web Serial oscilloscope (`oscilloscope.html`)

---

## Hardware & Bill of Materials

### Transmitter (TX)
* `1×` 650 nm 5 mW Laser Diode Module
* `1×` `2N2222A` NPN Transistor (`Q1`)
* `1×` `10 µF` Electrolytic Capacitor (`C1`, input AC coupling)
* `1×` `100 kΩ` Potentiometer or `47 kΩ–100 kΩ` Resistor (`R1`, base bias — tune $V_{CE}$ to `~2.0–2.5 V` for linear operation)
* `1×` `100 Ω` Resistor (`R2`, laser current limiter)
* `1×` 3.5 mm Audio Jack / Signal Input + `5 V` DC Supply

### Receiver (RX)
* `1×` `5 V` Mini Solar Panel (photovoltaic detector)
* `1×` `10 µF` Electrolytic Capacitor (`C2`, speaker AC coupling)
* `1×` `8 Ω` Speaker or Amplified Audio Out
* *(Optional Diagnostics)* `1×` `10 µF` Capacitor (`C3`), `2×` `10 kΩ` Resistors (`R3`, `R4` for `2.5 V` DC bias), `1×` Arduino Uno

See [Hardware_BOM_and_Wiring.md](Hardware_BOM_and_Wiring.md) and [wiring/wiring_diagram.html](wiring/wiring_diagram.html) for full assembly instructions.

---

## Benchmarks

* **Frequency Response (`200 Hz – 1.5 kHz`):** Clean passband above the `3.18 Hz` RC high-pass cutoff.
* **Optical Isolation:** TX and RX grounds are completely isolated. Blocking the laser beam drops the received signal to zero, confirming pure optical coupling.
* **Linearity:** Tuning `R1` so `Q1` sits in the active region ($V_{CE} \approx 2.0\text{–}2.5\,\text{V}$ at idle) prevents positive-peak clipping.

---

## Optional Diagnostics (`/diagnostics`)

If you want to inspect the received waveform and frequency spectrum without a benchtop oscilloscope:
1. Connect the RX `2.5 V`-biased output (`C3`/`R3`/`R4` junction) to Arduino `A0` and `RX GND` to Arduino `GND`.
2. Flash [`diagnostics/laser_daq.ino`](diagnostics/laser_daq.ino) to your Arduino Uno.
3. Open [`diagnostics/oscilloscope.html`](diagnostics/oscilloscope.html) in Chrome/Edge (Web Serial API), select your COM port, and view the real-time waveform and Hann-windowed FFT.

---

## License

MIT License — see [LICENSE](LICENSE) for details.
