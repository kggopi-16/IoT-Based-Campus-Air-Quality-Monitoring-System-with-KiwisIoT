# IoT-Based Campus Air Quality Monitoring System with KiwisIoT

[![Hackster.io](https://shields.io)](https://www.hackster.io/kggopi666/iot-based-campus-air-quality-monitoring-system-with-kiwisiot-a41784)
[![KiwisIoT](https://shields.io)](https://kiwisiot.in)
[![License: MIT](https://shields.io)](https://opensource.org)

A low-cost, real-time **IoT Campus Air Quality Monitoring System** built using **NodeMCU (ESP8266)**, an **MQ-135 Gas Sensor**, a **0.96" I2C OLED Display**, and a **Piezo Buzzer**, powered by the **[KiwisIoT](https://kiwisiot.in)** cloud platform.

📖 **Full Build Guide & Blog:** [IoT-Based Campus Air Quality Monitoring System with KiwisIoT on Hackster.io](https://www.hackster.io/kggopi666/iot-based-campus-air-quality-monitoring-system-with-kiwisiot-a41784)

---

## 📌 Overview

Educational campuses experience significant variations in air quality across chemistry laboratories, lecture halls, canteens, and vehicle parking gates. This project offers an affordable, multi-zone monitoring node that:
- Continuously measures hazardous gases ($\text{CO}_2$, $\text{NH}_3$, $\text{NO}_x$, benzene, and smoke) using the **MQ-135** sensor.
- Displays live AQI readings and air status (`GOOD` / `POOR AIR`) locally on a **0.96" OLED screen**.
- Triggers an immediate **buzzer alarm** when air quality crosses a calibrated threshold (`AIR_THRESHOLD`).
- Streams telemetry every 3 seconds over MQTT to **[KiwisIoT](https://kiwisiot.in)** for remote dashboard visualization and threshold alerts.

---

## 🛠️ Hardware Components

| Component | Quantity | Purpose |
| :--- | :---: | :--- |
| **NodeMCU ESP8266 (ESP-12E)** | 1 | Wi-Fi microcontroller for edge processing and MQTT publishing |
| **MQ-135 Air Quality Sensor** | 1 | Detects $\text{NH}_3$, $\text{NO}_x$, alcohol, benzene, smoke, and $\text{CO}_2$ |
| **0.96" I2C OLED Display (128x64)** | 1 | Local live AQI and status display |
| **5V Active Piezo Buzzer** | 1 | Local audio warning during pollution spikes |
| **Breadboard & Jumper Wires** | 1 set | Prototyping and circuit connections |

---

## 🔌 Circuit Wiring & Pinout

| Module Pin | NodeMCU (ESP8266) Pin | Notes |
| :--- | :---: | :--- |
| **MQ-135** `VCC` | `Vin` (5V) | Internal sensor heater requires 5V |
| **MQ-135** `GND` | `GND` | Common ground |
| **MQ-135** `A0` | `A0` | Analog gas reading input |
| **OLED** `VCC` | `3V3` | 3.3V power supply |
| **OLED** `GND` | `GND` | Common ground |
| **OLED** `SDA` | `D2` (GPIO4) | I2C Data |
| **OLED** `SCL` | `D1` (GPIO5) | I2C Clock |
| **Buzzer** `+` | `D5` (GPIO14) | Digital alert trigger |
| **Buzzer** `-` | `GND` | Common ground |

> **Tip:** Pre-heat brand-new MQ-135 sensors for **24 hours** in clean air before finalizing your `AIR_THRESHOLD` calibration value.

---

## ☁️ KiwisIoT Dashboard Setup

1. Create a free account at **[KiwisIoT](https://kiwisiot.in)**.
2. Go to **My Panels** → **Create New Panel** (e.g., *Campus Block A Air Monitor*).
3. Copy your unique **Panel Topic ID** (`dash_xxxxxxxxxxxxx`).
4. Add two widgets mapped to the following channels:
   - **Channel `"0"` (Gauge Widget):** `Air Quality` (Range: `0` to `1024`)
   - **Channel `"1"` (Text / Status Widget):** `Air Status` (`GOOD` / `POOR AIR`)

---

## 💻 Software & Libraries Required

- **Arduino IDE** (with ESP8266 Board Package installed)
- **[KiwisIoT Arduino Library](https://github.com)** — Official MQTT client library for KiwisIoT
- **Adafruit SSD1306** & **Adafruit GFX Library** (via Arduino Library Manager)

---

## 🚀 Getting Started

1. Clone this repository:
   ```bash
   git clone https://github.com
   ```
2. Install the **[KiwisIoT Library]** in Arduino IDE (`Sketch` → `Include Library` → `Manage libraries Library`).
3. Open `code.ino` and update your credentials:
   ```cpp
   const char* ssid  = "YOUR_WIFI_NAME";
   const char* pass  = "YOUR_WIFI_PASSWORD";
   const char* topic = "dash_YOUR_TOPIC_ID";
   ```
4. Select **NodeMCU 1.0 (ESP-12E Module)** as your board and click **Upload**.

---

## 🔗 Important Links & References

- **Hackster.io Project Tutorial:** [IoT-Based Campus Air Quality Monitoring System with KiwisIoT](https://www.hackster.io/kggopi666/iot-based-campus-air-quality-monitoring-system-with-kiwisiot-a41784)
- **KiwisIoT Cloud Platform:** [https://kiwisiot.in](https://kiwisiot.in)
- **KiwisIoT Official GitHub Library:** [https://github.com](https://github.com)

---

## 👤 Author

**Govindhasamy K**
- Hackster.io Profile: [@kggopi666](https://www.hackster.io/kggopi666)

## 📄 License

This project is open-source and licensed under the **MIT License**.
