#include "secrets.h"
#include <WiFiNINA.h>

void connectToWiFi() {
  int attempts = 0;

  // Probeer te verbinden, max. 5 keer
  while (WiFi.status() != WL_CONNECTED && attempts < 5) {
    Serial.print("Verbinden met netwerk: ");
    Serial.println(WIFI_SSID);
    WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

    delay(2000);
    attempts++;
  }

  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("Connected :-)");
    Serial.println("IP-adres is: ");
    Serial.println(WiFi.localIP());
  } else {
    Serial.println("Kan niet verbinden...");
  }
}

void setup() {
  Serial.begin(9600);
  Serial.println("Booting the Arduino...");
  delay(2000);

  connectToWiFi();
}

void loop() {
  // Optioneel: herverbinden als WiFi wegvalt
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("WiFi verloren, opnieuw verbinden...");
    connectToWiFi();
  }
}