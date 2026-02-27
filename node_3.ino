#include <SPI.h>
#include <LoRa.h>
#include <Wire.h>
#include <Adafruit_SSD1306.h>

#define ss D8
#define rst D0
#define dio0 D3
#define led D4

Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup() {
  Serial.begin(9600);
  pinMode(led, OUTPUT);
  digitalWrite(led, LOW);

  Wire.begin(D2, D1);

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED failed");
    while(1);
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);

  LoRa.setPins(ss, rst, dio0);
  if (!LoRa.begin(433E6)) {
    Serial.println("LoRa failed!");
    while (1);
  }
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

    display.clearDisplay();
    display.setCursor(0,0);
    display.println("Forest Alert System");

    display.println(status);
    display.print("Lat:");
    display.println(lat);
    display.print("Lon:");
    display.println(lon);

    display.display();

    if (status == "FIRE") {
      digitalWrite(led, HIGH);
    } else {
      digitalWrite(led, LOW);
    }
  }
}
