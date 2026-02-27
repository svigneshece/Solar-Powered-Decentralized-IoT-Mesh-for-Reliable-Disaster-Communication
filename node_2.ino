#include <SPI.h>
#include <LoRa.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define ss 10
#define rst 9
#define dio0 2
#define buzzer 6

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  pinMode(buzzer, OUTPUT);
  digitalWrite(buzzer, LOW);

  lcd.init();
  lcd.backlight();

  LoRa.setPins(ss, rst, dio0);
  if (!LoRa.begin(433E6)) {
    Serial.println("LoRa failed!");
    while (1);
  }

  lcd.setCursor(0,0);
  lcd.print("Waiting Data...");
}

void loop() {
  int packetSize = LoRa.parsePacket();

  if (packetSize) {
    String received = "";

    while (LoRa.available()) {
      received += (char)LoRa.read();
    }

    Serial.println("Received: " + received);

    int firstComma = received.indexOf(',');
    int secondComma = received.indexOf(',', firstComma + 1);

    String status = received.substring(0, firstComma);
    String lat = received.substring(firstComma + 1, secondComma);
    String lon = received.substring(secondComma + 1);

    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(status);

    lcd.setCursor(0,1);
    lcd.print("Lat:");
    lcd.print(lat.substring(0,6));

    delay(2000);

    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("Lon:");
    lcd.print(lon.substring(0,6));

    if (status == "FIRE") {
      digitalWrite(buzzer, HIGH);
    } else {
      digitalWrite(buzzer, LOW);
    }
  }
}
