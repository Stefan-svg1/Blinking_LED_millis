#include <Arduino.h>

void setup()
{
  pinMode(5, OUTPUT);
  Serial.begin(115200);
}

void loop()
{
  int potiValue = analogRead(A1);
  int blinkPeriod = map(potiValue, 0, 1023, 50, 1000); // Only Values from 50 to 1000 are used
  static bool ledState = LOW;
  unsigned long currentMillis = millis(); // Value has to be kept for iteration
  static unsigned long previousMillis = 0;	

  if ((currentMillis - previousMillis) >= blinkPeriod / 2) //Latest - Previous >= half the blinkperiod
  {
    previousMillis = currentMillis;
    ledState = !ledState; // true switches to false or false to true
    digitalWrite(5, ledState);
  }
  Serial.println(blinkPeriod);
}