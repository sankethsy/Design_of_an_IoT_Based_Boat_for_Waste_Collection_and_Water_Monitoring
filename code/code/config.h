
#pragma once

#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
#include <BlynkSimpleEsp32.h>
#include <DHT.h>
#include "secrets.h"

// DHT11
#define DHT_PIN 4
#define DHT_TYPE DHT11

// TDS
#define TDS_PIN 35
#define TDS_SAMPLES 30

// Turbidity
#define TURBIDITY_PIN 34
#define TURBIDITY_SAMPLES 30

// L298N - Left motor
#define ENA_PIN 25
#define IN1_PIN 26
#define IN2_PIN 27

// L298N - Right motor
#define ENB_PIN 33
#define IN3_PIN 32
#define IN4_PIN 14

// PWM
#define PWM_FREQ 20000
#define PWM_RESOLUTION 8
#define MAX_PWM 255

// Motor safety
#define COMMAND_TIMEOUT 700
#define MOTOR_UPDATE_INTERVAL 50

// Sensor thresholds
#define TDS_WARNING 600.0
#define TDS_RESET 550.0

#define TEMP_WARNING 40.0
#define TEMP_RESET 38.0

#define HUMIDITY_WARNING 90.0
#define HUMIDITY_RESET 87.0

// Global objects
extern DHT dht;
extern BlynkTimer timer;
extern WebServer server;

// Sensor values
extern float temperature;
extern float humidity;
extern float tdsValue;
extern float tdsVoltage;
extern float turbidityValue;
extern float turbidityVoltage;

// Motor state
extern int currentLeft;
extern int currentRight;
extern unsigned long lastCommandTime;

// Alert state
extern bool tdsAlertSent;
extern bool tempAlertSent;
extern bool humidityAlertSent;
