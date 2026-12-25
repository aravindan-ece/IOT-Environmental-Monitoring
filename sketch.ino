#include <WiFi.h>
#include <PubSubClient.h>
#include "DHTesp.h"

const char* ssid = "Wokwi-GUEST";
const char* password = "";

const char* mqtt_server = "broker.hivemq.com";
const char* topic = "upstart/capstone/envmon-7f3a9";

WiFiClient espClient;
PubSubClient client(espClient);
DHTesp dht;

const int DHT_PIN = 15;

void connectWiFi() {
  Serial.print("Connecting to WiFi");
  WiFi.begin(ssid, password, 6);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
}

void reconnectMQTT() {
  while (!client.connected()) {
    Serial.print("Connecting to MQTT...");

    if (client.connect("WokwiEnvMonitor7F3A9")) {
      Serial.println("Connected!");
    } else {
      Serial.println("Failed. Retrying...");
      delay(3000);
    }
  }
}

void setup() {
  Serial.begin(115200);
  dht.setup(DHT_PIN, DHTesp::DHT22);

  connectWiFi();
  client.setServer(mqtt_server, 1883);
}

void loop() {
  if (WiFi.status() != WL_CONNECTED) {
    connectWiFi();
  }

  if (!client.connected()) {
    reconnectMQTT();
  }

  client.loop();

  TempAndHumidity data = dht.getTempAndHumidity();

  if (!isnan(data.temperature) && !isnan(data.humidity)) {
    char payload[100];

    snprintf(payload, sizeof(payload),
      "{\"temperature\":%.2f,\"humidity\":%.2f}",
      data.temperature, data.humidity);

    Serial.println(payload);
    client.publish(topic, payload);
  } else {
    Serial.println("Sensor reading failed");
  }

  delay(5000);
}