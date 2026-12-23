<p align="center">
  <img src="https://societyfortheblind.org/wp-content/uploads/2014/05/When-you-meet-sans-caption.jpg?w-1600" alt="Smart Assistive Walking Stick" width="100%">
</p>

<h1 align="center">
SMART ASSISTIVE WALKING STICK FOR VISUALLY IMPAIRED PEOPLE
</h1>

<p align="center">
  An Arduino-Based Smart Obstacle Detection System Using Ultrasonic Sensor and Audio Alert
</p>

<p align="center">

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white) ![Embedded C](https://img.shields.io/badge/Language-Embedded_C%2FC%2B%2B-blue) ![Ultrasonic Sensor](https://img.shields.io/badge/Sensor-Ultrasonic-orange) ![Buzzer](https://img.shields.io/badge/Alert-Active_Buzzer-green) ![Assistive Technology](https://img.shields.io/badge/Technology-Assistive-purple) ![Automation](https://img.shields.io/badge/Control-Automatic-red) ![Status](https://img.shields.io/badge/Status-Active-success)

</p>

---

## 📚 Table of Contents

- [Overview](#overview)
- [Features](#features)
- [Technology Stack](#technology-stack)
- [Hardware Requirements](#hardware-requirements)
- [Circuit Connections](#circuit-connections)
- [System Architecture](#system-architecture)
- [Working Principle](#working-principle)
- [Installation](#installation)
- [Control Logic](#control-logic)
- [Supported Operations](#supported-operations)
- [Performance Highlights](#performance-highlights)
- [Applications](#applications)
- [Troubleshooting](#troubleshooting)
- [Roadmap](#roadmap)
- [Future Scope](#future-scope)
- [Project Structure](#project-structure)

---

<div id="overview">

## 📖 Overview

The **Smart Assistive Walking Stick for Visually Impaired People** is an Arduino-based assistive technology project designed to help visually impaired individuals detect nearby obstacles while walking.

The system uses an ultrasonic sensor to measure the distance between the user and an obstacle. The sensor sends ultrasonic waves and calculates the distance based on the time taken for the reflected waves to return.

The Arduino UNO processes the distance information and controls an active buzzer to provide audio alerts whenever an obstacle is detected within 30 cm.

As the distance between the user and the obstacle decreases, the buzzer produces faster beeping sounds to indicate increasing proximity.

Leveraging **Arduino UNO**, **Embedded C/C++**, **Ultrasonic Distance Measurement**, and **Variable-Speed Audio Alerts**, the system provides an affordable and simple assistive solution.

The primary objective of this project is to improve obstacle awareness and provide audible distance-based warnings for visually impaired people.

Key applications include **assistive technology**, **smart walking sticks**, **obstacle detection systems**, **independent mobility assistance**, and **electronic safety devices**.

</div>

---

<div id="features">

## ✨ Features

- 🦯 Smart Assistive Walking Stick
- 👁️ Obstacle Detection for Visually Impaired People
- 📡 Ultrasonic Distance Measurement
- 🔍 Real-Time Obstacle Detection
- ⚙️ Arduino-Based Control System
- 🔊 Active Buzzer-Based Audio Alerts
- 📏 Obstacle Detection Within 30 cm
- ⚡ Variable-Speed Buzzer Beeping
- 🚨 Faster Alerts When Obstacles Are Closer
- 🔄 Continuous Distance Monitoring
- 🔋 Battery-Powered Operation
- 🤖 Automatic Obstacle Warning System

</div>

---

<div id="technology-stack">

## 🛠️ Technology Stack

| Technology / Component | Purpose |
|------------------------|---------|
| Arduino UNO | Main Microcontroller |
| Embedded C/C++ | Core Programming Language |
| Arduino IDE | Code Development and Uploading |
| Ultrasonic Sensor (HC-SR04) | Obstacle Distance Detection |
| Active Buzzer | Audible Warning System |
| Jumper Wires | Electrical Connections |
| DC Jack Connector | Battery Power Connection |
| 9V HW Battery | Power Supply |
| Digital Input/Output | Sensor and Buzzer Control |
| Serial Monitor | Distance Monitoring |

</div>

---

<div id="hardware-requirements">

## 🔩 Hardware Requirements

| Component | Quantity | Description |
|-----------|----------|-------------|
| Arduino UNO | 1 | Main Controller |
| Ultrasonic Sensor (HC-SR04) | 1 | Detects Nearby Obstacles |
| Active Buzzer | 1 | Produces Audible Alerts |
| Jumper Wires | As Required | Electrical Connections |
| DC Jack Connector | 1 | Battery Power Connection |
| 9V HW Battery | 1 | Power Supply |
| Walking Stick | 1 | Mechanical Support |

</div>

---

<div id="circuit-connections">

## 🔌 Circuit Connections

### 1. Ultrasonic Sensor Connections

| Ultrasonic Sensor Pin | Arduino Connection |
|-----------------------|--------------------|
| VCC | 5V |
| GND | GND |
| TRIG | D9 |
| ECHO | D10 |

### 2. Active Buzzer Connections

| Active Buzzer Pin | Arduino Connection |
|-------------------|--------------------|
| Positive (+) | D3 |
| Negative (-) | GND |

### 3. Battery Connections

| Battery / Connector Terminal | Connection |
|------------------------------|------------|
| Battery Positive (+) | DC Jack Positive |
| Battery Negative (-) | DC Jack Negative |
| DC Jack Output | Arduino DC Power Input |

### 4. Power Supply Connections

| Component | Power Connection |
|-----------|------------------|
| Arduino UNO | 9V Battery Through DC Jack |
| Ultrasonic Sensor | Arduino 5V |
| Active Buzzer | Arduino Digital Pin D3 |
| Common Ground | Arduino GND |

**Important:** Ensure that all components share a common ground.

**Hardware Compatibility Note:** The circuit assumes an HC-SR04 ultrasonic sensor and a 5V active buzzer. The buzzer should operate within the safe current limits of the Arduino output pin. Use a transistor driver if the buzzer requires more current.

</div>

---

<div id="system-architecture">

## ⚙️ System Architecture

```mermaid
flowchart TD

A[9V Battery] --> B[Arduino UNO]

C[Ultrasonic Sensor] --> D[Distance Measurement]

D --> B

B --> E[Distance Processing]

E --> F{Obstacle Within 30 cm?}

F -->|No| G[Buzzer OFF]

F -->|Yes| H[Calculate Beep Delay]

H --> I[Activate Active Buzzer]

I --> J{Obstacle Distance}

J -->|20 to 30 cm| K[Slow Beeping]

J -->|10 to 20 cm| L[Medium Beeping]

J -->|Below 10 cm| M[Fast Beeping]

K --> N[Audio Alert]
L --> N
M --> N

N --> O[User Receives Obstacle Warning]

O --> C
```

</div>

---

<div id="working-principle">

## 🔄 Working Principle

The Smart Assistive Walking Stick continuously measures the distance between the user and nearby obstacles using an ultrasonic sensor mounted on the walking stick.

The ultrasonic sensor transmits ultrasonic waves and receives the reflected waves from nearby objects.

The Arduino calculates the distance using the time taken by the ultrasonic waves to travel to the obstacle and return to the sensor.

Based on the measured distance, the Arduino controls the active buzzer to generate audible alerts.

### Distance-Based Alert Logic

| Obstacle Distance | Buzzer Condition | Alert |
|-------------------|------------------|-------|
| Greater than 30 cm | OFF | No Beep |
| 20–30 cm | Slow Beeping | Low Warning |
| 10–20 cm | Medium Beeping | Moderate Warning |
| Below 10 cm | Fast Beeping | High Warning |

### Working Operations

**1. Obstacle Detection**

The ultrasonic sensor continuously sends ultrasonic waves to detect nearby objects.

**2. Distance Measurement**

The sensor receives the reflected ultrasonic waves and sends the corresponding signal to the Arduino UNO.

The Arduino calculates the distance in centimeters.

**3. Obstacle Warning**

When the obstacle is detected within 30 cm, the Arduino activates the buzzer.

The buzzer produces intermittent beeping sounds.

**4. Variable-Speed Buzzer Alert**

As the distance between the user and the obstacle decreases, the buzzer produces faster beeping sounds.

**5. No Obstacle Detection**

When the obstacle is at a distance greater than or equal to 30 cm, the buzzer remains OFF.

</div>


---

<div id="installation">

## 🚀 Installation

### Install Arduino IDE

Download and install the Arduino IDE from:

https://www.arduino.cc/en/software

### Open Arduino Code

1. Open Arduino IDE.
2. Create a new Arduino sketch.
3. Copy the Smart Assistive Walking Stick source code.
4. Paste the code into the Arduino IDE.
5. Select **Arduino UNO** under Tools → Board.
6. Select the appropriate COM port under Tools → Port.
7. Verify all ultrasonic sensor and buzzer connections.

### Upload Program

1. Connect the Arduino UNO to the computer using a USB cable.
2. Open the Arduino IDE.
3. Verify the program.
4. Click the **Upload** button.
5. Wait until the uploading process is completed.

### Start Using the Walking Stick

1. Mount the ultrasonic sensor on the front portion of the walking stick.
2. Connect the active buzzer to the Arduino.
3. Connect the 9V battery through the DC jack connector.
4. Power ON the Arduino.
5. Place an obstacle in front of the ultrasonic sensor.
6. Observe the buzzer response.
7. Move the obstacle closer and observe the increasing beep frequency.

</div>

---

<div id="control-logic">

## 🧠 Control Logic

The Smart Assistive Walking Stick uses a distance-based decision-making algorithm to detect obstacles and generate audible alerts.

### Sensor Input

```cpp
duration = pulseIn(echoPin, HIGH, 30000);

distance = duration * 0.034 / 2;
```

### Decision-Making Algorithm

```cpp
if (duration == 0 || distance >= 30)
{
    // No obstacle within 30 cm

    digitalWrite(buzzer, LOW);
}

else
{
    // Obstacle detected within 30 cm

    beepDelay = map(distance, 1, 30, 50, 500);

    beepDelay = constrain(beepDelay, 50, 500);

    // Turn buzzer ON
    digitalWrite(buzzer, HIGH);
    delay(100);

    // Turn buzzer OFF
    digitalWrite(buzzer, LOW);
    delay(beepDelay);
}
```

### Variable-Speed Buzzer Control

```cpp
int beepDelay;

beepDelay = map(distance, 1, 30, 50, 500);

beepDelay = constrain(beepDelay, 50, 500);
```

The buzzer beep interval is adjusted according to the measured obstacle distance.

When the obstacle is closer, the delay between successive beeps decreases, resulting in faster beeping.

</div>

---

<div id="supported-operations">

## 🎮 Supported Operations

| Operation | Action / Functionality |
|------------------------|------------------------------------------|
| Obstacle Detection | Detects nearby objects using ultrasonic waves |
| Distance Measurement | Measures obstacle distance in centimeters |
| Audio Alert | Produces audible warning through active buzzer |
| Distance-Based Alert | Activates buzzer when distance is below 30 cm |
| Slow Beeping | Indicates obstacles at a relatively greater distance |
| Medium Beeping | Indicates obstacles at a moderate distance |
| Fast Beeping | Indicates obstacles at a very close distance |
| Automatic Buzzer Control | Controls buzzer without manual intervention |
| Continuous Monitoring | Continuously checks the surrounding distance |
| Serial Monitoring | Displays measured distance through Serial Monitor |

</div>

---

<div id="performance-highlights">

## ⚡ Performance Highlights

- Ultrasonic-Based Obstacle Detection
- Real-Time Distance Measurement
- Automatic Audio Warning System
- Variable-Speed Buzzer Alerts
- Faster Beeping for Nearby Obstacles
- Continuous Obstacle Monitoring
- Arduino-Based Embedded Control
- Low-Cost Assistive Technology
- Battery-Powered Operation
- Simple and Compact Hardware Architecture
- Improved Obstacle Awareness
- Easy-to-Understand Audio Indications

</div>

---

<div id="applications">

## 🌍 Applications

- 🦯 Smart Walking Sticks
- 👁️ Assistive Technology for Visually Impaired People
- 🚶 Independent Walking Assistance
- 🏠 Indoor Obstacle Detection
- 🏙️ Outdoor Mobility Assistance
- 🏥 Rehabilitation Support Devices
- 🎓 Educational Embedded Systems Projects
- 🔬 Assistive Technology Research
- 🤖 Smart Electronic Safety Devices

</div>

---

<div id="troubleshooting">

## 🔧 Troubleshooting

| Problem | Possible Solution |
|----------------------------|---------------------------------------------|
| Buzzer does not produce sound | Check buzzer polarity and connection |
| Ultrasonic sensor does not detect obstacles | Check TRIG and ECHO connections |
| Buzzer continuously beeps | Check sensor readings and obstacle distance |
| Buzzer does not turn OFF | Verify the distance detection condition |
| Distance readings are incorrect | Check sensor positioning and wiring |
| Arduino does not upload code | Verify board selection and COM port |
| Sensor gives zero distance | Check sensor power and ECHO connection |
| Buzzer beeps at the wrong speed | Check distance calculation and beep delay |
| Arduino restarts unexpectedly | Check battery condition and power connections |

### Important Notes

- Ensure the ultrasonic sensor faces forward.
- Keep the sensor firmly attached to the walking stick.
- Verify the TRIG and ECHO pin connections.
- Use a suitable 5V power supply for the sensor.
- Check the active buzzer polarity before connecting it.
- Ensure the battery provides sufficient power for the Arduino.
- Use a transistor driver if the buzzer exceeds the safe output current of the Arduino.
- Avoid placing the ultrasonic sensor too close to the ground.
- Test the system with different obstacles before practical use.

**Safety Note:** This project is an assistive prototype and should not replace a conventional white cane or other established mobility aids. Ultrasonic sensors may fail to detect certain soft, narrow, angled, or low-profile obstacles. Always test the device in a safe environment.

</div>

---

<div id="roadmap">

## 🛣️ Roadmap

### Current Features

- [x] Arduino UNO-Based Control System
- [x] Ultrasonic Obstacle Detection
- [x] Distance Measurement
- [x] Active Buzzer Integration
- [x] Obstacle Detection Within 30 cm
- [x] Variable-Speed Buzzer Beeping
- [x] Automatic Audio Alert System
- [x] Battery-Powered Operation

### Upcoming Features

- [ ] Vibration Motor Integration
- [ ] Multiple Ultrasonic Sensor Integration
- [ ] Water Obstacle Detection
- [ ] Voice Alert System
- [ ] GPS-Based Location Tracking
- [ ] Emergency Alert System
- [ ] Bluetooth-Based Monitoring
- [ ] Mobile Application Integration
- [ ] Rechargeable Battery Integration
- [ ] Improved Obstacle Detection Accuracy

</div>

---

<div id="future-scope">

## 🚀 Future Scope

The Smart Assistive Walking Stick can be further developed into an advanced assistive mobility device by integrating additional sensors and communication technologies.

Potential enhancements include:

- Vibration-Based Obstacle Alerts
- Voice-Based Distance Announcements
- GPS-Based Location Tracking
- Emergency SMS Notification
- Bluetooth-Based Smartphone Connectivity
- Water and Puddle Detection
- Multiple Direction Obstacle Detection
- Rechargeable Battery System
- IoT-Based Safety Monitoring
- Advanced Assistive Navigation Technology

</div>

---

<div id="project-structure">

## 📂 Project Structure

```text
Smart-Assistive-Walking-Stick-for-Visually-Impaired-People/
│
├── Smart_Assistive_Walking_Stick.ino
│
└── README.md
```

</div>

---

<p align="center">
⭐ If you found this project useful, consider giving it a star!
</p>

<p align="center">
🦯 DETECT OBSTACLES. HEAR THE ALERT. WALK WITH CONFIDENCE.
</p>
