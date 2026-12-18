#include <Wire.h>
#include <WiFi.h>
#include <PubSubClient.h>
#include <Adafruit_VL53L0X.h>
#include "config.h"

// Pinagem ESP32-C3 SuperMini (FINISH)
#define SDA_PIN 8
#define SCL_PIN 9
#define LED_1 5
#define LED_2 6
#define LED_3 7

const char* CLIENT_ID = "ESP32_FINISH";
const char* TOPIC_ESTADO = "corrida/checkpoint/3";
const char* TOPIC_DISTANCIA = "corrida/distancia/3";

const int MARGEM_DETECCAO = 80;
int distanciaBase = 0;
bool detectado = false;
unsigned long ultimoEnvioDist = 0;

Adafruit_VL53L0X lox = Adafruit_VL53L0X();
WiFiClient espClient;
PubSubClient client(espClient);

void setLEDs(bool estado) {
  digitalWrite(LED_1, estado ? HIGH : LOW);
  digitalWrite(LED_2, estado ? HIGH : LOW);
  digitalWrite(LED_3, estado ? HIGH : LOW);
}

void conectarWiFi() {
  WiFi.mode(WIFI_STA);
  WiFi.setTxPower(WIFI_POWER_8_5dBm);
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }
}

void reconectarMQTT() {
  while (!client.connected()) {
    if (client.connect(CLIENT_ID)) {
      break;
    }
    delay(1000);
  }
}

void calibrarSensor() {
  long soma = 0;
  int leiturasValidas = 0;
  VL53L0X_RangingMeasurementData_t measure;

  for (int i = 0; i < 20; i++) {
    setLEDs(i % 2);
    lox.rangingTest(&measure, false);
    if (measure.RangeStatus != 4 && measure.RangeMilliMeter > 0 && measure.RangeMilliMeter < 2000) {
      soma += measure.RangeMilliMeter;
      leiturasValidas++;
    }
    delay(100);
  }
  setLEDs(false);

  if (leiturasValidas > 0) {
    distanciaBase = soma / leiturasValidas;
  } else {
    distanciaBase = 500;
  }
}

void setup() {
  Serial.begin(115200);
  pinMode(LED_1, OUTPUT);
  pinMode(LED_2, OUTPUT);
  pinMode(LED_3, OUTPUT);
  Wire.begin(SDA_PIN, SCL_PIN);

  if (!lox.begin()) {
    while (1) {
      setLEDs(true);
      delay(200);
      setLEDs(false);
      delay(200);
    }
  }

  calibrarSensor();
  conectarWiFi();
  client.setServer(MQTT_SERVER, MQTT_PORT);
}

void loop() {
  if (WiFi.status() != WL_CONNECTED) conectarWiFi();
  if (!client.connected()) reconectarMQTT();
  client.loop();

  VL53L0X_RangingMeasurementData_t measure;
  lox.rangingTest(&measure, false);

  if (measure.RangeStatus != 4) {
    int dist = measure.RangeMilliMeter;
    bool novoEstado = (dist < (distanciaBase - MARGEM_DETECCAO));

    if (novoEstado != detectado) {
      detectado = novoEstado;
      setLEDs(detectado);
      client.publish(TOPIC_ESTADO, detectado ? "DETECTADO" : "NAO DETECTADO");
    }

    if (millis() - ultimoEnvioDist >= 50) {
      ultimoEnvioDist = millis();
      client.publish(TOPIC_DISTANCIA, String(dist).c_str());
    }
  }
}
