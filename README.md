# Wireless Temperature-Controlled Fan

## Table of Contents

* [Overview](#overview)
* [Objective](#objective)
* [Features](#features)
* [Components Required](#components-required)
* [System Architecture](#system-architecture)
* [Working Principle](#working-principle)
* [Circuit](#circuit)
* [Software Implementation](#software-implementation)
* [Installation & Usage](#installation--usage)
* [Future Enhancements](#future-enhancements)
* [Authors](#authors)
* [License](#license)

---

## Overview

The **Wireless Temperature-Controlled Fan** is an IoT-enabled embedded system using the **Tiva C Series microcontroller**. The system automatically turns the fan **ON** when the ambient temperature exceeds a predefined threshold and **OFF** when the temperature drops below that threshold. Real-time temperature readings and fan status are displayed on **Blynk Cloud**, allowing wireless monitoring.

---

## Objective

* To automatically control a fan based on ambient temperature.
* To provide real-time remote monitoring using Blynk Cloud.
* To create a simple, energy-efficient, and smart cooling solution.

---

## Features

* Automatic fan ON/OFF based on temperature thresholds.
* Real-time wireless monitoring via **Blynk Cloud**.
* LCD display for local status (optional).
* Energy-efficient, hands-free operation.

---

## Components Required

**Hardware:**

* Tiva C Series Microcontroller (TM4C123GH6PM)
* Temperature Sensor (LM35, DHT11)
* DC Fan
* Relay Module or Fan Driver Circuit
* I2C LCD Display (optional)
* Wi-Fi Module (ESP8266 or similar)
* Jumper Wires & Breadboard
* Power Supply

**Software:**

* Energia IDE or Arduino IDE for Tiva C Series
* Blynk App for real-time monitoring
* Libraries for LCD, Wi-Fi, and Blynk integration

---

## System Architecture

The system is divided into three main modules:

1. **Sensing Module:** Temperature sensor continuously measures ambient temperature.
2. **Processing Module:** Tiva C MCU compares sensor readings with predefined threshold.
3. **Control & Wireless Module:** Fan is turned ON/OFF automatically based on temperature, and the status is transmitted to **Blynk Cloud** for remote monitoring. Optional LCD can display the temperature and fan status locally.

---

## Working Principle

1. The **temperature sensor** continuously measures ambient temperature.
2. Tiva C MCU reads sensor values and compares them with the set temperature limit.
3. **Automatic fan control logic:**

   * If temperature exceeds the threshold → Fan turns **ON**
   * If temperature falls below the threshold → Fan turns **OFF**
4. Temperature readings and fan status are sent to **Blynk Cloud**, allowing real-time remote monitoring via smartphone.
5. Optional LCD displays current temperature and fan status locally.

---

## Circuit 

* **Temperature Sensor → ADC pin of Tiva C**
* **Fan → Relay module controlled by Tiva C digital pin**
* **LCD SDA & SCL → I2C pins (optional)**
* **Wi-Fi Module → UART / Wi-Fi pins for Blynk**
* **Power connections → MCU, sensor, fan, and wireless module**

---

## Software Implementation

* Programmed using **Energia IDE** for Tiva C Series.
* MCU reads temperature sensor, compares it with the threshold, switches the fan ON/OFF, and updates the **Blynk Cloud** with real-time readings and fan status.
* Blynk App allows users to monitor temperature and fan status remotely.

---

## Installation & Usage

1. Connect hardware according to the circuit diagram.
2. Configure Blynk App with project token and connect the Wi-Fi module to Tiva C MCU.
3. Power the system.
4. Monitor temperature and fan status on **Blynk Cloud**.
5. Fan will automatically turn ON/OFF based on temperature threshold.
6. Optional LCD displays real-time local readings.

---

## Future Enhancements

* Add adjustable temperature threshold through Blynk App.
* Integrate multiple fans for controlling large areas.
* Add notifications or alerts when fan turns ON/OFF.
* Integrate with smart home platforms for automated climate control.

---

## Authors

* **Aman Vishwash Singh** – Embedded Engineer

---

## License

This project is licensed under the MIT License – see the [LICENSE](LICENSE) file for details.

