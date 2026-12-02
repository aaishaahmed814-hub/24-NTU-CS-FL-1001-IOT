
#include <Arduino.h>
#include <WiFi.h>

const char* ssid = "Wokwi-GUEST";
const char* password = "";

IPAddress local_IP(192, 168, 1, 50);
IPAddress gateway(192, 168, 1, 1);
IPAddress subnet(255, 255, 255, 0);
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

void setup() {
  Serial.begin(115200);
  delay(1000);

  // Set ESP32 to Station mode
  WiFi.mode(WIFI_STA);

  Serial.println();
  Serial.println("ESP32 Static IP Homework");

  // Configure Static IP BEFORE connecting
  if (!WiFi.config(
        local_IP,
        gateway,
        subnet,
        primaryDNS,
        secondaryDNS)) {

    Serial.println("Static IP Configuration Failed!");
    return;
  }

  Serial.println("Static IP Configuration Successful");

  // Connect to Wi-Fi
  Serial.print("Connecting to Wi-Fi: ");
  Serial.println(ssid);

  WiFi.begin(ssid, password);

  // Wait for connection, with timeout
  unsigned long startTime = millis();

  while (WiFi.status() != WL_CONNECTED &&
         millis() - startTime < 20000) {

    Serial.print(".");
    delay(500);
  }

  Serial.println();

  // Display connection information
  if (WiFi.status() == WL_CONNECTED) {

    Serial.println("==============================");
    Serial.println("Wi-Fi Connected Successfully!");
    Serial.println("==============================");

    Serial.print("SSID: ");
    Serial.println(WiFi.SSID());

    Serial.print("ESP32 IP Address: ");
    Serial.println(WiFi.localIP());

    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());

    Serial.print("Subnet Mask: ");
    Serial.println(WiFi.subnetMask());

    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP(0));

    Serial.print("Secondary DNS: ");
    Serial.println(WiFi.dnsIP(1));

    Serial.print("Signal Strength: ");
    Serial.print(WiFi.RSSI());
    Serial.println(" dBm");

  } else {

    Serial.println("Wi-Fi Connection Failed!");
    Serial.println("Check network settings.");
  }
}

void loop() {
  // Check Wi-Fi connection status
  if (WiFi.status() == WL_CONNECTED) {
    // Connection is active
  } else {
    Serial.println("Wi-Fi Disconnected!");
    delay(2000);
  }
}
