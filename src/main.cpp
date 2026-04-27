#include <Arduino.h>

#define LED_PIN 2
#define BuZZER_PIN 15

void setup() {
  // put your setup code here, to run once:
  pinMode(LED_PIN, OUTPUT);
  pinMode(BuZZER_PIN, OUTPUT);
  ledcAttachPin(BuZZER_PIN, 0);
  ledcSetup(0, 0, 8); // channel 0, frequency 500 Hz, resolution 8-bit
  delay(1000);
  ledc
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(LED_PIN, HIGH);
  delay(1000);
  digitalWrite(LED_PIN, LOW);
  delay(1000); 
}
