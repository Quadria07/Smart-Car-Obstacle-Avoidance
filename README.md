# Smart Car Obstacle Avoidance

**Autonomous car using ultrasonic sensors for collision avoidance and intelligent navigation.**

---

## Project Overview
The **Smart Car Obstacle Avoidance System** is an **autonomous vehicle** built using **Arduino UNO** and **ultrasonic sensors** for real-time obstacle detection and intelligent navigation.  
It demonstrates the principles of **autonomous robotics**, **IoT**, and **embedded systems** using affordable components.

---

## System Features

| Feature | Description |
|----------|-------------|
| **Ultrasonic Sensing** | Detects obstacles and measures distances using HC-SR04 sensor |
| **Servo Scanning** | Rotates to scan for clear paths when obstacles are detected |
| **Motor Control** | Uses L298N driver to control forward, backward, and turning |
| **Intelligent Decision Making** | Arduino processes data to determine optimal navigation path |
| **Collision Prevention** | Automatically stops and reroutes when obstacles are within safety range |
| **Power Management** | 12V battery powers motors; 5V regulates control circuitry |

---

## Operation Process

1. **Continuous Environment Scanning**  
   The ultrasonic sensor emits waves and measures reflections to detect obstacles.

2. **Obstacle Detection & Response**  
   The Arduino halts movement when an obstacle is within the threshold distance.

3. **Path Exploration**  
   Servo motor rotates left and right to find clear paths.

4. **Intelligent Decision Making**  
   Arduino calculates the best route and directs the motors accordingly.

5. **Resumed Navigation**  
   The vehicle continues autonomous movement and scanning.

---

## Components Used

- Arduino UNO  
- HC-SR04 Ultrasonic Sensor  
- Servo Motor  
- L298N Motor Driver  
- DC Motors (x2)  
- 12V Battery / Power Supply  
- Jumper Wires  

---

## Wiring & Connection Overview

| Component | Arduino Pin | Description |
|------------|-------------|--------------|
| **HC-SR04** | Trig → 10, Echo → 11 | Sends/receives ultrasonic signals |
| **Servo Motor** | Signal → 3 | Controls scanning direction |
| **Motor Driver (L298N)** | IN1 → 7, IN2 → 8, IN3 → 9, IN4 → 10, ENA → 5, ENB → 6 | Controls DC motors |
| **Power Supply** | 12V Battery | Drives motors and 5V regulation for Arduino |

---

## Technologies Used
- **C++ (Arduino IDE)**  
- **Embedded Systems**  
- **IoT Hardware Integration**  

---

## Conclusion
The **Smart Car Obstacle Avoidance** project successfully demonstrates **autonomous navigation** through ultrasonic sensing and intelligent decision-making.  
It is a practical and educational project for understanding **robotics, IoT, and microcontroller programming**.

---

© 2025 **Adebisi Quadri Damilare (Dray)**. All Rights Reserved.
