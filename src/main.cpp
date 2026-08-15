#include <Arduino.h>

#define LDR 34  // define LDR_PIN (photoresistor pin) constant that connects to the digital pin 34
#define LED 2   // define LED constant that connects to digital pin 2

void setup()
{
  pinMode(LED, OUTPUT);   // set the LED digital pin 2 as output
  Serial.begin(115200);   // starts serial communication between the ESP32 and the computer at a speed of 115200 baud
}

void loop()
{
  int light = analogRead(LDR);  // store the LDR's analog reading in the light variable

  Serial.println(light);        // print the light value in the Serial Monitor

  if (light < 1500)
  {
    digitalWrite(LED, HIGH);    // LED turns on if the light value is below 1500
  }
  else
  {
    digitalWrite(LED, LOW);     // LED turns off if the light value is above 1500
  }

  delay(100);   // wait 100 milliseconds before taking another reading
}