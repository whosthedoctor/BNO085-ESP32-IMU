// Init snippet from the Aug 11, 2026 debugging session (not a full sketch).
// ESP32-S3 DevKitC-1, BNO085 over I2C.
Wire.begin(21, 22);  // SDA, SCL
// BNO085 I2C address 0x4A (or 0x4B)
if (!bno.begin_I2C()) {
  Serial.println("Failed to find BNO085 chip");
  while (1) { delay(10); }
}
