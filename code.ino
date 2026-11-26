#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// 1. Enter your Wi-Fi & KiwisIoT Topic ID
const char* ssid  = "YOUR_WIFI_NAME";
const char* pass  = "YOUR_WIFI_PASSWORD";
const char* topic = "dash_YOUR_TOPIC_ID";

// 2. Pin Definitions
#define MQ135_PIN  A0
#define BUZZER_PIN D5

// 3. Alert Threshold (Change if needed)
const int AIR_THRESHOLD = 450;

KiwisIoT kiwisiot(ssid, pass, topic);
Adafruit_SSD1306 display(128, 64, &Wire, -1);

unsigned long previousMillis = 0;
const unsigned long interval = 3000; // Update every 3 seconds

void setup() {
  Serial.begin(115200);
  pinMode(MQ135_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);

  // Start OLED Display (address 0x3C)
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED not found!");
  }
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);
  display.setCursor(0, 15);
  display.println("Campus Air Monitor");
  display.println("Connecting WiFi...");
  display.display();

  kiwisiot.begin();
}

void loop() {
  kiwisiot.run();

  if (millis() - previousMillis >= interval) {
    previousMillis = millis();

    // Read MQ-135 Sensor
    int airValue = analogRead(MQ135_PIN);

    // Check Threshold & Trigger Buzzer
    bool isPoor = (airValue > AIR_THRESHOLD);
    String status = isPoor ? "POOR AIR" : "GOOD";
    digitalWrite(BUZZER_PIN, isPoor ? HIGH : LOW);

    // Send to KiwisIoT
    kiwisiot.send("0", String(airValue));
    kiwisiot.send("1", status);

    // Show on OLED Display
    display.clearDisplay();
    display.setTextSize(1);
    display.setCursor(0, 0);
    display.println("CAMPUS AIR MONITOR");
    display.drawLine(0, 10, 128, 10, WHITE);

    display.setCursor(0, 20);
    display.setTextSize(2);
    display.print("AQI: ");
    display.println(airValue);

    display.setCursor(0, 48);
    display.setTextSize(1);
    display.print("STATUS: ");
    display.println(status);
    display.display();

    Serial.printf("Air Value: %d | Status: %s\n", airValue, status.c_str());
  }
}
