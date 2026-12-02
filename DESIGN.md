### 2. `DESIGN.md`

```markdown
# Circuit Design & Theory

## 1. Transmitter Modulation (`2N2222A`)
The transmitter uses a common-emitter amplifier stage to amplitude-modulate the `650 nm` laser diode:
* **AC Coupling (`C1 = 10 µF`):** Blocks any DC offset from the audio source while passing the AC signal to the base of `Q1`.
* **Biasing (`R1`):** Sets the quiescent operating point ($Q$-point). Using a `100 kΩ` potentiometer (or `47 kΩ–100 kΩ` fixed resistor) instead of `10 kΩ` prevents `Q1` from saturating at idle, keeping $V_{CE}$ around `2.0–2.5 V` so both positive and negative half-cycles modulate the laser linearly.
* **Current Limiting (`R2 = 100 Ω`):** Protects the laser diode from overcurrent.

## 2. Receiver & Dual-Branch Filtering
The `5 V` solar cell converts incident intensity variations into a fluctuating voltage:
* **Audio Branch (`C2 = 10 µF`):** Strips the ambient DC light offset and feeds the pure AC audio signal to the speaker/amplifier.
* **Diagnostics Branch (`C3 = 10 µF`, `R3 = R4 = 10 kΩ`):**
  * `R3` and `R4` form a voltage divider that biases the signal at `2.5 V` (midpoint of the Arduino's `0–5 V` ADC range).
  * Combined with `C3`, the parallel equivalent resistance ($R_{\text{eq}} = 10\,\text{k}\Omega \parallel 10\,\text{k}\Omega = 5\,\text{k}\Omega$) forms a high-pass filter with a cutoff frequency of:
    $$f_c = \frac{1}{2\pi R_{\text{eq}} C_3} = \frac{1}{2\pi (5000\,\Omega)(10 \times 10^{-6}\,\text{F})} \approx 3.18\,\text{Hz}$$
  * This passes the entire audible test band (`200 Hz – 1.5 kHz`) with minimal attenuation while blocking DC drift from room lighting.

## 3. Galvanic Isolation
`TX GND` and `RX GND` are never connected. Powering the transmitter and receiver from separate supplies eliminates ground loops and ensures all signal energy travels exclusively via the `650 nm` optical beam.