# ESP32 Smart Parking Slot Monitoring System

## Project Overview
This project is an ESP32-based Smart Parking Slot Monitoring System developed using the Wokwi online simulator.

It detects vehicle presence using an HC-SR04 ultrasonic sensor and displays the parking slot status on an LCD.

## Components Used
- ESP32 Microcontroller
- HC-SR04 Ultrasonic Sensor
- Servo Motor
- 16x2 I2C LCD
- Red LED
- Green LED
- 220-ohm Resistors

## Software Used
- Wokwi Simulator
- Arduino IDE / Embedded C++

## Working Principle
1. The ultrasonic sensor measures the distance.
2. ESP32 processes the sensor reading.
3. If the distance is below 15 cm, the LCD displays OCCUPIED.
4. The red LED turns ON and the servo moves to 90 degrees.
5. If the distance is 15 cm or above, the LCD displays AVAILABLE.
6. The green LED turns ON and the servo moves to 0 degrees.

## Applications
- Smart parking systems
- Shopping malls
- Office parking areas
- Smart city applications

## Simulation
Developed and tested using Wokwi.

## Wokwi Simulation

Try the project simulation here:

[Open Smart Parking Simulation](https://wokwi.com/projects/482486636373695489)

## Project Output

### Vehicle Detected
- Distance: 10 cm
- LCD: OCCUPIED
- Red LED: ON

### Parking Available
- Distance: 30 cm
- LCD: AVAILABLE
- Green LED: ON

## Author
Shalini M K
