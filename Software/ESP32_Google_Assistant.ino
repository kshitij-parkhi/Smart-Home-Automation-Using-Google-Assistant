#ifdef ENABLE_DEBUG
 #define DEBUG_ESP_PORT Serial
 #define NODEBUG_WEBSOCKETS
 #define NDEBUG
#endif

#include <Arduino.h>
#if defined(ESP8266)
  #include <ESP8266WiFi.h>
#elif defined(ESP32)
  #include <WiFi.h>
#endif

#include "SinricPro.h"
#include "SinricProSwitch.h"
#include "SinricProTemperaturesensor.h"
#include <DHT.h>   //  Adafruit DHT library

// -------- WIFI --------
#define WIFI_SSID   "Tab"
#define WIFI_PASS   "12345678910"

// -------- SINRIC --------
#define APP_KEY     "2eda89ff-682d-4c50-b56f-dc77bde341be"
#define APP_SECRET  "2abed942-2920-4e78-9f8c-30834a7bf080-43c6b108-bef4-4dbe-b674-b082ec5df40f"

// -------- RELAYS --------
#define SWITCH_ID_1 "69ea6fedad44f4047d0581b1"
#define RELAYPIN_1  22

#define SWITCH_ID_2 "69ea7008ad44f4047d0581e7"
#define RELAYPIN_2  23

// -------- DHT --------
#define TEMP_SENSOR_ID "69ea5f4652800e7ce36e72fc"
#define DHT_PIN 18
#define DHTTYPE DHT11

DHT dht(DHT_PIN, DHTTYPE);  //  

float temperature, humidity;
float lastTemperature = -100, lastHumidity = -100;
unsigned long lastEvent = 0;

#define EVENT_WAIT_TIME 60000
#define BAUD_RATE 115200

// -------- RELAY CALLBACKS --------
bool onPowerState1(const String &deviceId, bool &state) {
  Serial.printf("Device1 %s\n", state ? "ON" : "OFF");
  digitalWrite(RELAYPIN_1, state ? LOW : HIGH); // active LOW
  return true;
}

bool onPowerState2(const String &deviceId, bool &state) {
  Serial.printf("Device2 %s\n", state ? "ON" : "OFF");
  digitalWrite(RELAYPIN_2, state ? LOW : HIGH);
  return true;
}

// -------- DHT HANDLER --------
void handleTemperaturesensor() {
  if (millis() - lastEvent < EVENT_WAIT_TIME) return;

  if (!SinricPro.isConnected()) {
    Serial.println("SinricPro not connected");
    return;
  }

  temperature = dht.readTemperature();   // 
  humidity    = dht.readHumidity();      // 

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("DHT read failed!");
    return;
  }

  if (temperature == lastTemperature && humidity == lastHumidity) return;

  SinricProTemperaturesensor &mySensor = SinricPro[TEMP_SENSOR_ID];

  if (mySensor.sendTemperatureEvent(temperature, humidity)) {
    Serial.printf("Temp: %.1f°C  Humidity: %.1f%%\n", temperature, humidity);
  } else {
    Serial.println("Send failed");
  }

  lastTemperature = temperature;
  lastHumidity = humidity;
  lastEvent = millis();
}

// -------- WIFI --------
void setupWiFi() {
  Serial.print("Connecting WiFi");

  WiFi.begin(WIFI_SSID, WIFI_PASS);

  while (WiFi.status() != WL_CONNECTED) {
    Serial.print(".");
    delay(300);
  }

  Serial.println("\nWiFi Connected");
  Serial.println(WiFi.localIP());
}

// -------- SINRIC --------
void setupSinricPro() {

  pinMode(RELAYPIN_1, OUTPUT);
  pinMode(RELAYPIN_2, OUTPUT);

  digitalWrite(RELAYPIN_1, HIGH); // OFF initially
  digitalWrite(RELAYPIN_2, HIGH);

  SinricProSwitch &sw1 = SinricPro[SWITCH_ID_1];
  SinricProSwitch &sw2 = SinricPro[SWITCH_ID_2];

  sw1.onPowerState(onPowerState1);
  sw2.onPowerState(onPowerState2);

  SinricProTemperaturesensor &mySensor = SinricPro[TEMP_SENSOR_ID];

  SinricPro.onConnected([](){ Serial.println("Connected to SinricPro"); });
  SinricPro.onDisconnected([](){ Serial.println("Disconnected"); });

  SinricPro.begin(APP_KEY, APP_SECRET);
}

// -------- SETUP --------
void setup() {
  Serial.begin(115200);

  dht.begin();  // ✅ FIXED

  setupWiFi();
  setupSinricPro();
}

// -------- LOOP --------
void loop() {
  SinricPro.handle();
  handleTemperaturesensor();
}