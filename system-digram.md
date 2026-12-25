# IoT Environmental Monitoring System Architecture

mermaid
flowchart TD
    A[DHT22 Sensor] --> B[ESP32 Controller]
    B --> C[Wi-Fi Network]
    C --> D[MQTT Broker - HiveMQ]
    D --> E[Web Dashboard]
    E --> F[Temperature Display]
    E --> G[Humidity Display]
    
    H[Wokwi Simulator] -.-> B
