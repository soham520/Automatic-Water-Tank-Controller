# Automatic-Water-Tank-Controller
Arduino based automatic water tank monitoring and motor control system using ultrasonic sensor.

## Components Used
- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Red LED
- Yellow LED
- Green LED
- Buzzer
- 5V Relay Module
- Resistors
- Motor Indicator LED

## Working Principle
The ultrasonic sensor measures the distance between the sensor and the water surface.

Arduino calculates the water level percentage and controls the LEDs, buzzer and relay automatically.

## Features
- Real-time water level monitoring
- Three-level LED indication
- Buzzer alert at 90% water level
- Automatic relay control
- Motor ON below 20% water level
- Motor OFF at 90% or above

## Simulation
Developed and tested using Wokwi Arduino Simulator.

## Project Files
- sketch.ino – Arduino source code
- diagram.json – Circuit connections

## Author
Soham Mane

## Circuit Diagram

![Automatic Water Tank Controller Circuit](circuit.png.jpeg)

## Simulation Link

[Open Project in Wokwi](https://wokwi.com/projects/483864947007640577)

## Internship Details
Intern ID: CIS1273
