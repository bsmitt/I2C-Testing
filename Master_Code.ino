#include <Wire.h>

void setup() {
  Serial.begin(9600);
  Wire.begin();        // Master has no address
  Serial.println("Master ready");
}

void loop() {
  // Request 1 byte from slave at 0x55
  Wire.requestFrom(0x55, 1);
  
  if (Wire.available()) {
    byte received = Wire.read();
    Serial.print("Received: 0x");
    Serial.println(received, HEX);  // should print 0xAA
  } else {
    Serial.println("No response");
  }
  
  delay(1000);
}