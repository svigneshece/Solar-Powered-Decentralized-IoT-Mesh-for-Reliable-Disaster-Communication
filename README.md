# 🌞 Decentralized Solar Powered IoT Mesh Communication Network with Smart Routing for Disaster Resilience

![IoT](https://img.shields.io/badge/IoT-Mesh%20Network-blue?style=for-the-badge)
![LoRa](https://img.shields.io/badge/LoRa-433MHz-purple?style=for-the-badge)
![Arduino](https://img.shields.io/badge/Board-Arduino%20Nano-orange?style=for-the-badge)
![ESP32](https://img.shields.io/badge/Board-ESP32-lightblue?style=for-the-badge)
![GSM](https://img.shields.io/badge/Modules-GSM%20%2B%20GPS-green?style=for-the-badge)
![Energy](https://img.shields.io/badge/Powered%20By-Solar%20Energy-yellow?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Final%20Year%20Project-success?style=for-the-badge)

---

## 🔍 Overview

This project presents a **solar-powered, decentralized IoT mesh communication network** that ensures **reliable, long-range communication** in **disaster-prone or remote areas**.  
Using a combination of **ESP32** and **Arduino Nano** boards with **LoRa (433 MHz)**, **GSM**, and **GPS** modules, the system creates a **self-healing, energy-efficient mesh topology** that functions even without internet access.

---

## 🧑‍💻 Team & Credits

| Name | Role |
|------|------|
| **Vignesh S** | Project Lead, Circuit Design & Firmware Development |
| **Team Members** | Hardware Assembly, IoT Integration, Testing |

---

## ⚙️ Key Features

- ☀️ **Solar-Powered Nodes** — Each node is powered by solar panels and batteries for continuous off-grid operation.  
- 🌐 **LoRa Mesh Network** — Multiple nodes communicate via **LoRa 433 MHz** forming a resilient **multi-hop mesh**.  
- 📡 **Hybrid Communication**  
  - **Arduino Nano Nodes:** Handle sensor data collection and LoRa transmission.  
  - **ESP32 Gateway Node:** Aggregates data, connects to GSM for remote alerts or dashboards.  
- 🧭 **Smart Routing Algorithm** — Chooses optimal paths dynamically based on **signal strength** and **node power levels**.  
- 🛰️ **GPS Tracking** — Each node’s position is captured for **geo-mapping** during emergency operations.  
- 🚨 **GSM Communication** — Sends emergency alerts and node data through SMS or cloud gateways.  
- 📊 **IoT Sensor Integration** — Includes temperature, humidity, air quality, and light sensors for environmental monitoring.  
- 📱 **Dashboard Access** — Real-time visualization of node data using **Blynk** or **ESP32 web server**.

---

## 🧠 Technical Highlights

| Category | Description |
|-----------|-------------|
| 🧩 **Microcontrollers** | ESP32, Arduino Nano |
| 📡 **Communication Module** | LoRa SX1278 (433 MHz) |
| 📶 **Cellular Module** | GSM (SIM800L / SIM900A) |
| 📍 **Position Module** | GPS (NEO-6M) |
| 🔋 **Power Source** | Solar Panel + Li-Ion Battery |
| 🌐 **Network Type** | Decentralized LoRa Mesh Network |
| 💻 **Software Tools** | Arduino IDE, Blynk, Node-RED |
| 🧮 **Algorithms** | Smart Routing, Node Health Detection, Dynamic Mesh Topology |

---

## 💡 Applications

- 🌪️ **Disaster Communication Network** — Ensures critical data transmission when internet/cellular infrastructure is down.  
- 🌾 **Remote Environmental Monitoring** — Tracks air quality, humidity, and temperature in rural zones.  
- 🏙️ **Smart City / Rural IoT Connectivity** — Builds low-cost, solar-powered IoT infrastructure.  
- 🚑 **Emergency Response Systems** — Supports real-time GPS + sensor data sharing in disaster zones.

---

## 🎯 Project Outcome

This system demonstrates a **self-sustaining IoT mesh network** that maintains  
**communication continuity and resilience** during disasters or power outages.  
It successfully integrates **ESP32 + Arduino Nano** nodes with **LoRa, GSM, GPS**, and **solar power**, showcasing the potential of  
**decentralized, energy-efficient IoT communication systems** for **disaster resilience**.

---

## 🧰 Tools & Environment

| Tool | Purpose |
|------|----------|
| 💻 **Languages** | C / C++ (Arduino) |
| ⚙️ **IDE** | Arduino IDE |
| 🔋 **Power** | Solar + Li-Ion Battery |
| 🌐 **Communication** | LoRa Mesh + GSM |
| 🛰️ **Modules** | GPS, GSM, LoRa SX1278, DHT11, MQ135, LDR |
| 🧩 **Libraries** | LoRa.h, TinyGPS++, SoftwareSerial, BlynkSimpleStream, WiFi.h |

---

## 📐 System Architecture

```text
[Sensor Node 1 - Arduino Nano]
   |--> DHT11, MQ135, LDR
   |--> LoRa TX/RX
   |--> Solar Powered

[Sensor Node 2 - Arduino Nano]
   |--> Environmental Sensors
   |--> LoRa TX/RX
   |--> Solar Powered

        ↓ (Mesh Communication via LoRa 433 MHz)

[Gateway Node - ESP32]
   |--> LoRa RX/TX
   |--> GSM for Alerts
   |--> GPS for Location Tracking
   |--> Blynk / Web Dashboard
   |--> Solar Powered

