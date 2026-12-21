# BNO085 ESP32 IMU

**Status: WIP** (stalled Aug 11, 2026)

The goal is to read orientation from a BNO085 9-axis IMU on an ESP32-S3 over I2C, then show it live (the same idea as my earlier ICM-20948 + ESP32 + Three.js visualizer).

## Timeline
| Date | What happened |
|---|---|
| Jul 23, 2026 | Project started |
| Aug 11, 2026 | The BNO085 had worked before. After resoldering, the I2C scan said "no i2c devices found". SDA/SCL turned out to be swapped. The ESP32 pins may be damaged, and swapping in a new ESP32 was the next step |

## Hardware
- ESP32-S3 DevKitC-1
- BNO085 breakout, I2C address `0x4A` (or `0x4B`)
- SDA → GPIO 21, SCL → GPIO 22

## Files
- `notes/bno085_i2c_init_snippet.cpp`: the I2C init code from the debugging session. It's a snippet, not a full sketch.

## To do
- [ ] Run an I2C scanner on a fresh ESP32 and confirm the chip shows up at 0x4A/0x4B
- [ ] Full sketch that reads the rotation vector
- [ ] Live 3D visualizer
