 <div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:0077B6,50:00B4D8,100:48CAE4&height=200&section=header&text=SMART%20WATER%20CLEANING%20BOAT&fontSize=32&fontColor=ffffff&animation=fadeIn&fontAlignY=38&desc=IoT-Based%20Waste%20Collection%20%26%20Water%20Monitoring&descAlignY=60&descSize=15" width="100%"/>

<img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=500&size=18&pause=1000&color=00B4D8&center=true&vCenter=true&width=650&lines=Cleaning+Water+Bodies+with+Technology;Powered+by+ESP32+%7C+IoT+%7C+Embedded+Systems;Smart+Waste+Collection+%26+Water+Monitoring" alt="Typing SVG"/>

<br/>

![ESP32](https://img.shields.io/badge/Controller-ESP32-blue?style=for-the-badge&logo=espressif&logoColor=white)
![Arduino](https://img.shields.io/badge/Platform-Arduino-00979D?style=for-the-badge&logo=arduino&logoColor=white)
![IoT](https://img.shields.io/badge/Technology-IoT-00B4D8?style=for-the-badge&logo=internetofthings&logoColor=white)
![C++](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)

</div>

---

## 🌊 About The Project

**Design of an IoT Based Boat for Waste Collection and Water Monitoring** is an embedded systems and IoT-based project developed to address water pollution through floating waste collection and water quality monitoring.

The system uses an **ESP32 microcontroller** to control boat movement, interface with sensors, and collect environmental data. It combines waste collection functionality with real-time monitoring of important water quality parameters.

Our goal is to demonstrate how embedded systems and IoT technology can contribute to cleaner water bodies and smarter environmental monitoring.

## ✨ Key Features

- 🚤 **Boat Navigation** – Motor-based movement and directional control.
- ♻️ **Waste Collection** – Designed to collect floating waste from water surfaces.
- 💧 **Water Quality Monitoring** – Monitors TDS and turbidity measurements.
- 🌡️ **Environmental Monitoring** – Measures temperature and humidity.
- 📡 **Wireless Connectivity** – ESP32-based wireless communication.
- ⚡ **Embedded Control** – Centralized sensor acquisition and motor control.

## 🛠️ Hardware Components

| Component | Function |
|:---|:---|
| ESP32 Development Board | Main microcontroller |
| TDS Sensor | Measures total dissolved solids |
| Turbidity Sensor | Measures water turbidity |
| DHT11 Sensor | Temperature and humidity monitoring |
| L298N Motor Driver | DC motor control |
| DC Motors | Boat movement |
| Battery | Power supply |
| 10kΩ & 22kΩ Resistors | Voltage divider circuit |

## 💻 Technologies Used

<div align="center">

<img src="https://skillicons.dev/icons?i=arduino,cpp,python,vscode,github&theme=dark" />

</div>

- **Programming:** Embedded C/C++
- **Microcontroller:** ESP32
- **Development Environment:** Arduino IDE
- **Version Control:** Git and GitHub
- **Communication:** Wi-Fi

## ⚙️ System Working

1. The ESP32 initializes the connected sensors and motor driver.
2. The boat receives movement commands through its control interface.
3. The L298N motor driver controls the DC motors.
4. The waste collection mechanism collects floating waste.
5. The TDS sensor measures dissolved solids in water.
6. The turbidity sensor monitors water clarity.
7. The DHT11 sensor measures temperature and humidity.
8. Sensor readings are processed by the ESP32 and made available through the monitoring interface.

## 🔄 System Architecture

```mermaid
flowchart TD
    A[ESP32 Microcontroller]
    A --> B[Motor Driver - L298N]
    A --> C[TDS Sensor]
    A --> D[Turbidity Sensor]
    A --> E[DHT11 Sensor]
    B --> F[DC Motors]
    F --> G[Boat Navigation]
    G --> H[Floating Waste Collection]
    C --> I[Water Quality Data]
    D --> I
    E --> J[Environmental Data]
    I --> K[Monitoring Interface]
    J --> K
```

## 📁 Project Organization

The repository is organized into separate sections for source code and project-related media and documentation.

- **Code/** – Project source code.
- **Media/** – Project photographs, videos and visual documentation.
- **README.md** – Project overview and documentation.

## 🚀 Applications

- River and lake cleaning.
- Floating waste collection.
- Water quality observation.
- Environmental monitoring.
- Smart water management.
- Educational IoT and embedded systems applications.

## 🔮 Future Improvements

- 🤖 AI-based floating waste detection.
- 🛰️ GPS-based autonomous navigation.
- ☀️ Solar-powered operation.
- 📊 Cloud-based water quality analytics.
- 🚤 Autonomous waste collection.
- 📱 Advanced mobile monitoring application.

## 👨‍💻 Project Contributors

Developed as an academic engineering project in **Electronics and Communication Engineering**.

Contributions, suggestions and improvements are welcome!

---

<div align="center">

### 🌍 Technology for a Cleaner Tomorrow

**SMART SYSTEMS. CLEANER WATER. BETTER FUTURE.**

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:48CAE4,50:00B4D8,100:0077B6&height=100&section=footer" width="100%"/>

</div>
