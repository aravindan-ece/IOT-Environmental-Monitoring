# IOT-Environmental-Monitoring
ESP32 based IoT environmental monitoring system using DHT22, MQTT and web dashboard.
# IoT Environmental Monitoring System

## Project Overview
This project is an IoT-based Environmental Monitoring System developed using ESP32 and DHT22 sensor.

It monitors temperature and humidity and sends sensor data through MQTT communication to a real-time web dashboard.

## Components Used
- ESP32
- DHT22 Temperature and Humidity Sensor
- Wokwi Simulator
- MQTT Protocol
- HiveMQ Public MQTT Broker
- HTML
- CSS
- JavaScript

## System Architecture

DHT22 Sensor
     |
     v
ESP32 Controller
     |
     v
Wi-Fi Connection
     |
     v
MQTT Broker
     |
     v
Web Dashboard
     |
     v
Temperature and Humidity Display

## Features
- Real-time temperature monitoring
- Real-time humidity monitoring
- MQTT communication
- Web-based dashboard
- Sensor error checking
- Wi-Fi and MQTT reconnection handling

## Simulation
The complete system is developed and tested using Wokwi simulation.

## Dashboard
The dashboard displays temperature in Celsius and humidity in percentage.

## Power and Reliability
- ESP32 is powered through the simulator.
- Sensor readings are transmitted every 5 seconds.
- Wi-Fi and MQTT reconnection logic is included.
- Deep sleep can be considered for future battery-powered deployment.

## Security
No private credentials are included in the public repository.
The project uses a public MQTT broker for demonstration.

## Future Improvements
- Add historical data charts.
- Add mobile-friendly dashboard.
- Add cloud data storage.
- Implement battery power optimization.
  
## Author
Aravindan

## Project Type
Embedded Systems and IoT Capstone Project

## Dashboard Preview

![IoT Environmental Monitoring Dashboard](dashboard-screenshot.jpg)
