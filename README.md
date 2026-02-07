Home Security Alert System using ESP32, Ultrasonic Sensor, Buzzer and Telegram BY - KSHITIJ SENGAR
Abstract

This project presents a low-cost IoT-based home security system using an ESP32 microcontroller. The system detects the presence of a person or object entering a room using an ultrasonic sensor. When motion or proximity is detected, a buzzer is activated locally to alert nearby people and a notification is sent to the user via Telegram over WiFi.

This system provides real-time alerts and can be extended to include camera-based image capture for enhanced security.

Introduction

Security is an important concern in homes, offices, and storage areas. Traditional systems are often expensive and complex. With IoT devices like ESP32, it is possible to build a simple and affordable smart security system.

The ESP32 has built-in WiFi which allows sending notifications instantly. Using sensors and a buzzer, a local and remote alert system can be created.

Objectives

The objectives of this project are:

Detect movement or entry using an ultrasonic sensor

Activate a buzzer when intrusion is detected

Send a Telegram notification to the user

Create a low-cost and easily expandable system

Components Used
Component	Quantity
ESP32 WiFi WROOM 32	1
HC-SR04 Ultrasonic Sensor	1
Buzzer	1
Resistors (1kΩ)	2–3
Breadboard	1
Jumper wires	As required
Power supply / USB cable	1
Working Principle

The ultrasonic sensor continuously measures the distance.

If an object enters within a set distance (for example 30 cm), intrusion is detected.

ESP32:

Turns ON the buzzer

Sends a Telegram alert message

When no object is detected, the buzzer remains OFF.

Circuit Diagram Explanation (Pin Configuration)
Ultrasonic Sensor Connections
HC-SR04 Pin	ESP32 Pin
VCC	5V
GND	GND
TRIG	GPIO5
ECHO	GPIO18 (through voltage divider)
Voltage Divider for ECHO (Important)

HC-SR04 outputs 5V which can damage ESP32 (3.3V logic).

Use two resistors:

1kΩ from Echo → ESP32 pin

1kΩ from ESP32 pin → GND

This reduces voltage to a safe level.

Buzzer Connections
Buzzer Pin	ESP32 Pin
Positive	GPIO23
Negative	GND
Final Pin Configuration Summary
Device	ESP32 Pin
TRIG	GPIO5
ECHO	GPIO18
BUZZER	GPIO23
VCC Sensor	5V
GND	GND
Software Used

Arduino IDE

Telegram Bot API

ESP32 WiFi Library

UniversalTelegramBot Library

ArduinoJson Library

Algorithm

Start system

Connect ESP32 to WiFi

Initialize sensor and buzzer

Measure distance

If distance < threshold:

Turn buzzer ON

Send Telegram message

Else:

Keep buzzer OFF

Repeat continuously

Telegram Notification Setup

Steps followed:

Create bot using BotFather

Obtain bot token

Get Chat ID

Use Telegram API to send messages

Results

The system successfully:

Detected intrusion

Activated buzzer instantly

Sent Telegram notifications in real time

Maintained stable WiFi communication

Advantages

Low cost

Easy to build

Real-time alerts

Expandable with camera

Limitations

Ultrasonic sensor limited range

Needs WiFi connectivity

No image capture yet

Future Scope

The system can be improved by:

Adding ESP32-CAM for image capture

Cloud logging

Mobile application dashboard

Motion sensor integration

Applications

Home security

Hostel rooms

Shops

Storage rooms

Labs

Conclusion

A functional IoT-based home security system was successfully developed using ESP32. The system detects intrusion and alerts the user both locally and remotely using Telegram. The design is low-cost, reliable, and expandable.
