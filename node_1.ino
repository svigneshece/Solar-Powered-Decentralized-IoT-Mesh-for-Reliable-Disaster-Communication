#include <SPI.h>
#include <LoRa.h>

#define ss 10
#define rst 9
#define dio0 2
#define flamePin A0

void setup() {
  Serial.begin(9600);
  LoRa.setPins(ss, rst, dio0);

  if (!LoRa.begin(433E6)) {
    Serial.println("LoRa failed!");
    while (1);
  }
}

void loop() {
  int flameValue = analogRead(flamePin);

  String status;

  // Adjust threshold if needed
  if (flameValue < 300) {
    status = "FIRE";
  } else {
    status = "SAFE";
  }

  // Example fixed GPS location
  String latitude = "12.9716";
  String longitude = "77.5946";

  String message = status + "," + latitude + "," + longitude;

  LoRa.beginPacket();
  LoRa.print(message);
  LoRa.endPacket();

  Serial.println("Sent: " + message);

  delay(3000);
}
