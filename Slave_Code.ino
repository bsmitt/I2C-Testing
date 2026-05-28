#include <Wire.h>

byte TxByte = 0xAA;

void I2C_TxHandler() {
  Wire.write(TxByte);
}

void setup() {
  Serial.begin(9600);
  Wire.begin(0x55);          // Slave address
  Wire.onRequest(I2C_TxHandler);
  Serial.println("Slave ready");
}

void loop() {
  // Nothing needed here
}