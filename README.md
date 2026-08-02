<p align="center">
  <img src="images/banner.png" alt="IoT-Based Heartbeat Monitoring System Banner" width="100%">
</p>

A real-time Internet of Things (IoT) healthcare application that measures heart rate using a Pulse Sensor and NodeMCU ESP8266, and wirelessly transmits the data to the ThingSpeak cloud platform for remote monitoring and visualization.

---

## 📖 Project Overview

Continuous monitoring of physiological signals plays an important role in preventive healthcare and remote patient monitoring. This project presents a low-cost IoT-based heartbeat monitoring system capable of measuring heart rate in real time and transmitting the data to a cloud platform for remote access.

The system utilizes a **NodeMCU ESP8266** microcontroller and a **Pulse Sensor** to acquire heartbeat signals. The measured beats per minute (BPM) are processed locally, validated to remove unrealistic readings, and uploaded to **ThingSpeak**, where the data can be visualized through an online dashboard.

The project demonstrates how embedded systems and IoT technologies can be integrated to build affordable healthcare monitoring solutions.

---

## 🎓 Academic Context

This project was developed as part of the **Wireless Measurement Project** course in the **Master's Programme in Biomedical Engineering** at the **University of Oulu**.

The objective was to design and implement a functional IoT-based heartbeat monitoring system using embedded hardware and cloud services. The repository has been reorganized and documented as a portfolio project.

---

## ✨ Features

- ❤️ Real-time heart rate monitoring
- 📡 Wireless data transmission via Wi-Fi
- ☁️ Cloud integration using ThingSpeak
- 📈 Live BPM visualization
- ✅ Physiological range validation (40–180 BPM)
- 💰 Low-cost and portable prototype
- 🔧 Modular design for future sensor integration

---

## 🛠 Hardware Components

- NodeMCU ESP8266
- Pulse Sensor
- Breadboard
- Jumper Wires
- USB Cable / Power Supply

---

## 💻 Software & Technologies

- Arduino IDE
- ESP8266 Board Package
- PulseSensor Playground Library
- ThingSpeak IoT Platform
- Embedded C/C++

---

## ⚙️ System Architecture

```text
Pulse Sensor
      │
      ▼
NodeMCU ESP8266
      │
Signal Processing
      │
      ▼
 Wi-Fi Communication
      │
      ▼
ThingSpeak Cloud
      │
      ▼
Real-time Dashboard
```

---

## 🔌 Circuit Connections

| Pulse Sensor | NodeMCU ESP8266 |
|--------------|-----------------|
| VCC | 3.3V |
| GND | GND |
| Signal | A0 |

---

## 📌 Project Status

> **Status:** Completed as part of the Wireless Measurement Project course at the University of Oulu.

This repository documents the completed course project. While the core functionality has been implemented and tested, several enhancements are identified in the **Future Improvements** section.


## 🚀 Getting Started

### Prerequisites

- Arduino IDE
- ESP8266 Board Package
- PulseSensor Playground Library
- ThingSpeak Account
- NodeMCU ESP8266
- Pulse Sensor

### Installation

1. Clone the repository

```bash
git clone https://github.com/mohosina-lab/iot-heartbeat-monitoring-system.git
```

2. Open `src/heartbeat_monitor.ino` in Arduino IDE.

3. Install the required libraries:
   - ESP8266WiFi
   - ThingSpeak
   - PulseSensor Playground

4. Update the following credentials in the code:

```cpp
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";
unsigned long myChannelNumber = YOUR_CHANNEL_ID;
const char myWriteAPIKey[] = "YOUR_API_KEY";
```

5. Upload the sketch to the NodeMCU ESP8266.

6. Open the Serial Monitor (115200 baud).

7. Place your finger on the Pulse Sensor.

8. View the real-time heart rate data on your ThingSpeak dashboard.

---

## 🚀 How It Works

1. The Pulse Sensor detects heartbeat signals from the fingertip.
2. The ESP8266 continuously reads the analog signal.
3. Heartbeats are detected using a predefined threshold.
4. Pulse counts are collected over a 20-second interval.
5. BPM is calculated.
6. Invalid measurements outside the physiological range are discarded.
7. Valid BPM values are uploaded to ThingSpeak.
8. Users can remotely monitor heart rate through the online dashboard.

---

## 📊 Results

The developed prototype successfully:

- Acquired heartbeat signals in real time
- Calculated heart rate (BPM)
- Uploaded measurements to the ThingSpeak cloud
- Displayed live heart rate trends
- Filtered unrealistic measurements before transmission

During testing, the system recorded heart rate values primarily within the expected resting physiological range, demonstrating stable hardware integration and reliable cloud communication.

---

## 📷 Project Images

### Block Diagram

<p align="center">
  <img src="images/block_diagram.jpeg" width="700">
</p>

---

### Circuit Diagram

<p align="center">
  <img src="images/circuit.png" width="650">
</p>

---

### Arduino Serial Monitor

<p align="center">
  <img src="images/serial_monitor.png" width="650">
</p>

---

### ThingSpeak Dashboard

<p align="center">
  <img src="images/thingspeak_dashboard.png" width="700">
</p>

---

## 📂 Repository Structure

```text
iot-heartbeat-monitoring-system/
│
├── images/
│   ├── block_diagram.jpeg
│   ├── circuit.png
│   ├── serial_monitor.png
│   └── thingspeak_dashboard.png
│
├── src/
│   └── heartbeat_monitor.ino
│
├── .gitignore
├── LICENSE
└── README.md
```

---

## 🚧 Limitations

This prototype was developed for educational purposes and demonstrates the feasibility of integrating embedded systems with cloud-based IoT services for healthcare monitoring.

The heartbeat detection algorithm relies on a fixed threshold and may be affected by finger movement, sensor placement, and environmental noise. Therefore, the system should not be considered a medical-grade diagnostic device.

---

## 🔮 Future Improvements

Potential future enhancements include:

- Adaptive heartbeat detection algorithms
- Integration of SpO₂ and body temperature sensors
- ECG signal acquisition
- MQTT or Firebase integration
- Mobile application for remote monitoring
- Historical data storage and analytics
- AI-based anomaly detection
- Wearable implementation

---

## 🤖 AI Usage Declaration

Generative AI (ChatGPT) was used to assist with:

- improving project documentation,
- refining the README,
- enhancing code comments,
- proofreading technical writing.

The project design, hardware integration, programming, testing, debugging, and technical decisions were completed by the author.

---

## 👩‍💻 Author

**Mohosina Akhter**

M.Sc. Biomedical Engineering  
University of Oulu, Finland

**Research Interests**

- Digital Health
- Internet of Things (IoT)
- Biomedical Signal Processing
- Embedded Systems
- Artificial Intelligence in Healthcare
- Machine Learning for Medical Applications

---
