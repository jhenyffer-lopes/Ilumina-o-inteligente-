
#include <Arduino.h>

int ldrPin = A0;
int leds[] = {8, 9, 10, 11, 12, 13};
int numLeds = 6;

void setup() {
  for (int i = 0; i < numLeds; i++) {
    pinMode(leds[i], OUTPUT);
  }
  Serial.begin(9600);
}

void loop() {
  int valorLDR = analogRead(ldrPin);

  Serial.println(valorLDR);

if (valorLDR < 100) digitalWrite(leds[0], HIGH); else digitalWrite(leds[0], LOW);
if (valorLDR < 250) digitalWrite(leds[1], HIGH); else digitalWrite(leds[1], LOW);
if (valorLDR < 400) digitalWrite(leds[2], HIGH); else digitalWrite(leds[2], LOW);
if (valorLDR < 550) digitalWrite(leds[3], HIGH); else digitalWrite(leds[3], LOW);
if (valorLDR < 700) digitalWrite(leds[4], HIGH); else digitalWrite(leds[4], LOW);
if (valorLDR < 950) digitalWrite(leds[5], HIGH); else digitalWrite(leds[5], LOW);

delay(200);
}