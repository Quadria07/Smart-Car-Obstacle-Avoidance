# Contactless Gesture Automation

**IoT-based office automation system controlled via hand gestures for contactless operation of appliances.**

---

## Overview
The **Contactless Gesture Automation System** uses an **Arduino UNO** and **APDS-9960 gesture sensor** to control lights, fans, and other appliances without physical touch. It provides an intuitive, hygienic, and modern way to operate electrical devices through hand gestures.

---

## Features
- **Upward Gesture:** Turns OFF the selected appliance  
- **Downward Gesture:** Turns ON the selected appliance  
- **Left Swipe:** Navigates through connected appliances  
- **Right Swipe:** Navigates to the next appliance  
- **Proximity Detection:** Switches all appliances ON/OFF together  
- **LCD Display:** Provides feedback and device status  

---

## Components
- Arduino UNO  
- APDS-9960 Gesture Sensor  
- 16x2 LCD Display  
- 2-Channel Relay Module  
- Jumper Wires  
- Power Supply  
- AC Bulb / Fan  

---

## Circuit Connection Overview
| Component | Arduino Pin | Description |
|------------|-------------|--------------|
| APDS-9960 Sensor | SDA → A4, SCL → A5 | I2C communication |
| LCD Display | RS → 7, E → 6, D4–D7 → 5–2 | Display control |
| Relay Module | IN1 → 8, IN2 → 9 | Appliance switching |
| Power Supply | 5V, GND | Power for Arduino and modules |

---

## Technologies Used
- **C++ (Arduino IDE)**
- **Embedded Systems**
- **IoT Hardware**

---

## Conclusion
This system offers a **contactless, low-cost, and efficient** approach to controlling office or home appliances.  
It enhances hygiene and convenience by combining IoT technology with gesture recognition.

---

© 2025 **Adebisi Quadri Damilare (Dray)**. All Rights Reserved.
