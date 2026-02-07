#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200);

  SerialBT.begin("ESP32_Bluetooth");
  Serial.println("Bluetooth started");
}

void loop() {
  if (SerialBT.available()) {
    char data = SerialBT.read();
    Serial.write(data);
  }
}
