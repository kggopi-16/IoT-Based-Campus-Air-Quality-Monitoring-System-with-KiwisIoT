# IoT-Based Campus Air & Gas Monitoring System with KiwisIoT

[![Hackster.io](https://shields.io)](https://hackster.io)
[![KiwisIoT](https://shields.io)](https://www.kiwisiot.in/)
[![License: MIT](https://shields.io)](https://opensource.org)

A low-cost, real-time **IoT Campus Gas & Air Quality Monitoring System** built using **NodeMCU (ESP8266)**, an **MQ-2 Gas/Smoke Sensor**, and a **Piezo Buzzer**, powered by the **[KiwisIoT](https://www.kiwisiot.in/)** cloud platform.

📖 **Full Build Guide & Blog:** [IoT-Based Campus Air Quality Monitoring System with KiwisIoT on Hackster.io](https://hackster.io)

---

## 📌 Overview

This system continuously monitors smoke, LPG, methane, propane, and combustible gas levels across campus zones. When gas concentration crosses a safe threshold, the NodeMCU immediately triggers a local buzzer alarm and streams real-time readings and alert status to the **[KiwisIoT](https://www.kiwisiot.in/)** cloud dashboard.

---

## 🛠️ Hardware Components

* **NodeMCU ESP8266 (ESP-12E):** Wi-Fi microcontroller for reading sensor data and publishing telemetry via MQTT.
* **MQ-2 Gas / Smoke Sensor:** Detects smoke, LPG, methane, propane, and combustible gases.
* **5V Active Piezo Buzzer:** Provides immediate audio warnings when gas or smoke exceeds safe limits.
* **Breadboard & Jumper Wires:** Used for circuit prototyping and connections.

---

## 🔌 Circuit Wiring & Pinout

| Module Pin | NodeMCU (ESP8266) Pin | Notes |
| :--- | :---: | :--- |
| **MQ-2** `VCC` | `Vin` (5V) | Internal heater requires 5V power |
| **MQ-2** `GND` | `GND` | Common ground |
| **MQ-2** `A0` | `A0` | Analog gas reading input |
| **Buzzer** `+` | `D5` (GPIO14) | Digital alarm trigger |
| **Buzzer** `-` | `GND` | Common ground |

> *Note:* Allow brand-new MQ-2 sensors to warm up for **24 hours** in clean air before finalizing your threshold calibration.

---

## ☁️ KiwisIoT Dashboard Setup

1. Create a free account at **[KiwisIoT](https://www.kiwisiot.in/)**.
2. Go to **My Panels** → **Create New Panel**.
3. Copy your unique **Panel Topic ID** (`dash_xxxxxxxxxxxxx`).
4. Add two widgets mapped to the following channels:
   * **Channel `"0"` (Gauge Widget):** `Gas Level` (Range: `0` to `1024`)
   * **Channel `"1"` (Text / Status Widget):** `Gas Status` (`SAFE` / `GAS ALERT`)

---

## 💻 Software & Library Setup

1. Install the **Arduino IDE** and add the **ESP8266 Board Package** via the Boards Manager.
2. Open **Sketch → Include Library → Manage Libraries...** in the Arduino IDE.
3. Search for **`KiwisIoT`** in the Arduino Library Manager and click **Install** directly from there.

---

## 🚀 Getting Started

1. Clone this repository:
   ```bash
   git clone https://github.com
   ```
2. Open the `.ino` sketch in Arduino IDE and enter your Wi-Fi and KiwisIoT credentials:
   ```cpp
   const char* ssid  = "YOUR_WIFI_NAME";
   const char* pass  = "YOUR_WIFI_PASSWORD";
   const char* topic = "dash_YOUR_TOPIC_ID";
   ```
3. Select **NodeMCU 1.0 (ESP-12E Module)** under **Tools → Board** and click **Upload**.

---

## 🔗 Important Links & Resources

* **Project Blog & Full Tutorial:** [IoT-Based Campus Air Quality Monitoring System with KiwisIoT (Hackster.io)](https://hackster.io)
* **KiwisIoT Cloud Platform:** [https://www.kiwisiot.in/](https://www.kiwisiot.in/)
* **More KiwisIoT Example Projects:** [KiwisIoT Official Projects Repository](https://github.com/Kiwistron/KiwisIoT-Projects)

---

## 👤 Author

**Govindhasamy K**
* Hackster.io Profile: [@kggopi666](https://www.hackster.io/kggopi666)

## 📄 License

This project is open-source and licensed under the **MIT License**.
