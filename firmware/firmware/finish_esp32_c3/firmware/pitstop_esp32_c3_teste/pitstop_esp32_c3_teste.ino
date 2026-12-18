// NOTA: Este módulo (PITSTOP) foi desenvolvido e testado em ESP32-C3 SuperMini,
// mas NÃO foi mantido na operação final devido a desconexões recorrentes.
// Mantido no repositório apenas como registro técnico.

#include <Wire.h>
#include <WiFi.h>
#include <PubSubClient.h>
#include <Adafruit_VL53L0X.h>
#include "config.h"

#define SDA_PIN 10
#define SCL_PIN 7
#define LED_PIN 20

const char* CLIENT_ID = "ESP32_PIT";
const char* TOPIC_ESTADO = "corrida/checkpoint/pitstop";
const char* TOPIC_DISTANCIA = "corrida/distancia/pitstop";

const int MARGEM_DETECCAO = 80;
const unsigned long TEMPO_TRAVADO_MS = 20000; // 20 s antes de recalibrar

int distanciaBase = 0;
bool detectado = false;
unsigned long inicioDeteccao = 0;
unsigned long ultimoEnvioDist = 0;

Adafruit_VL53L0X lox = Adafruit_VL53L0X();
WiFiClient espClient;
PubSubClient client(espClient);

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
    digitalWrite(LED_PIN, i % 2);
    lox.rangingTest(&measure, false);
    if (measure.RangeStatus != 4 && measure.RangeMilliMeter > 0 && measure.RangeMilliMeter < 2000) {
      soma += measure.RangeMilliMeter;
      leiturasValidas++;
    }
    delay(100);
  }
  digitalWrite(LED_PIN, LOW);

  if (leiturasValidas > 0) {
    distanciaBase = soma / leiturasValidas;
  } else {
    distanciaBase = 500;
  }
}

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  Wire.begin(SDA_PIN, SCL_PIN);

  if (!lox.begin()) {
    while (1) {
      digitalWrite(LED_PIN, HIGH);
      delay(200);
      digitalWrite(LED_PIN, LOW);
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
      inicioDeteccao = detectado ? millis() : 0;
      digitalWrite(LED_PIN, detectado ? HIGH : LOW);
      client.publish(TOPIC_ESTADO, detectado ? "DETECTADO" : "NAO DETECTADO");
    }

    if (detectado && (millis() - inicioDeteccao >= TEMPO_TRAVADO_MS)) {
      calibrarSensor();
      detectado = false;
    }

    if (millis() - ultimoEnvioDist >= 50) {
      ultimoEnvioDist = millis();
      client.publish(TOPIC_DISTANCIA, String(dist).c_str());
    }
  }
}
