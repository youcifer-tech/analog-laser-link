/*
 * laser_daq.ino — High-Speed Free-Running ADC Firmware for Physics 101
 * Project: Free-Space Optical Acoustic Wave Transmission System
 * Target:  Arduino Uno R3 (ATmega328P @ 16 MHz)
 * Input:   Analog Pin A0 (2.5V midpoint-biased AC signal from solar cell)
 *
 * HARDWARE TIMING & ADC PRESCALER MATH:
 *   - System Clock = 16,000,000 Hz
 *   - ADC Prescaler = 16 (ADPS2=1, ADPS1=0, ADPS0=0) -> ADC Clock = 1.0 MHz
 *   - Free-running conversion = 13 ADC clocks -> 1,000,000 / 13 = 76,923.08 Hz
 *
 * BAUD RATE & DECIMATION OPTIONS (change the two #defines together):
 *   Option A (DEFAULT — 100% compatible with ALL Uno & CH340G clones):
 *     SERIAL_BAUD = 115200, DECIM_SHIFT = 4 (average 16 samples)
 *     -> Exact Fs = 76,923.08 / 16 = 4,807.69 Hz  (Nyquist = 2,403.8 Hz)
 *     -> Serial traffic = 9,615 bytes/s (< 11,520 bytes/s max, zero drops)
 *
 *   Option B (High-Speed 0% UART error on both ATmega16U2 & CH340G):
 *     SERIAL_BAUD = 500000, DECIM_SHIFT = 2 (average 4 samples)
 *     -> Exact Fs = 76,923.08 / 4  = 19,230.77 Hz (Nyquist = 9,615.4 Hz)
 *
 *   Option C (Max Speed — official ATmega16U2 Uno; CH340G may fail @ 921600):
 *     SERIAL_BAUD = 921600, DECIM_SHIFT = 1 (average 2 samples)
 *     -> Exact Fs = 76,923.08 / 2  = 38,461.54 Hz (Nyquist = 19,230.8 Hz)
 *
 * SELF-SYNCHRONIZING 2-BYTE BINARY PROTOCOL:
 *   - Sample High Byte : 100xxxxx (0x80..0x9F) -> upper 5 bits sample[9:5]
 *   - Sample Low  Byte : 000yyyyy (0x00..0x1F) -> lower 5 bits sample[4:0]
 *   - Rate Meta Frame  : 0xF0 followed by (0x40 | DECIM_FACTOR) every 250 samples
 *     so oscilloscope.html auto-detects the exact crystal-locked sample rate.
 */

#include <Arduino.h>

// --- Select Baud & Oversampling Preset ---
#define SERIAL_BAUD   115200UL
#define DECIM_SHIFT   4          // 4 -> avg 16 (4,807.7 Hz); 2 -> avg 4 (19,230.8 Hz); 1 -> avg 2 (38,461.5 Hz)
#define DECIM_FACTOR  (1U << DECIM_SHIFT)

// Lock-free power-of-two ring buffer between ADC ISR and loop()
#define RING_SIZE     64
#define RING_MASK     (RING_SIZE - 1)

volatile uint16_t ringBuf[RING_SIZE];
volatile uint8_t  ringHead = 0;
volatile uint8_t  ringTail = 0;

uint16_t syncCounter = 0;

ISR(ADC_vect) {
  static uint16_t adcAcc   = 0;
  static uint8_t  adcCount = 0;

  // Read 10-bit result (0..1023)
  adcAcc += ADC;
  adcCount++;

  if (adcCount >= DECIM_FACTOR) {
    uint16_t avg = adcAcc >> DECIM_SHIFT;
    uint8_t nextHead = (uint8_t)((ringHead + 1) & RING_MASK);
    if (nextHead != ringTail) {
      ringBuf[ringHead] = avg;
      ringHead = nextHead;
    }
    adcAcc   = 0;
    adcCount = 0;
  }
}

void setup() {
  Serial.begin(SERIAL_BAUD);

  // Disable digital input buffer on A0 (reduces pin capacitance & digital noise)
  DIDR0 = _BV(ADC0D);

  // Reference = AVcc (5V), Input channel = ADC0 (A0), right-adjusted 10-bit result
  ADMUX = _BV(REFS0);

  // Free Running mode (ADTS2:0 = 000)
  ADCSRB = 0;

  // Enable ADC, Start First Conversion, Auto-Trigger ON, Interrupt ON, Prescaler = 16 (ADPS2=1)
  ADCSRA = _BV(ADEN) | _BV(ADSC) | _BV(ADATE) | _BV(ADIE) | _BV(ADPS2);
}

void loop() {
  if (ringHead != ringTail) {
    uint16_t sample = ringBuf[ringTail];
    ringTail = (uint8_t)((ringTail + 1) & RING_MASK);

    // Pack 10-bit sample into 2 self-syncing bytes
    uint8_t pkt[2];
    pkt[0] = (uint8_t)(0x80 | ((sample >> 5) & 0x1F));
    pkt[1] = (uint8_t)(sample & 0x1F);
    Serial.write(pkt, 2);

    // Periodically broadcast exact decimation factor so PC computes exact Fs
    if (++syncCounter >= 250) {
      syncCounter = 0;
      uint8_t meta[2];
      meta[0] = 0xF0;
      meta[1] = (uint8_t)(0x40 | (DECIM_FACTOR & 0x1F));
      Serial.write(meta, 2);
    }
  }
}
