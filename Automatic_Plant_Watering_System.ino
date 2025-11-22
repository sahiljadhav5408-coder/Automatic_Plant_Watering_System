#include <Arduino.h>

int IN1 = 13;

int Pin1 = 7;

float sensorValue = 1;

void setup() {
  Serial.begin(9600);

  pinMode(IN1 , OUTPUT);

  pinMode(IN1 , INPUT);

  digitalWrite(IN1 , HIGH);

  delay(500); //0.5 seconds
}

void loop() {
  Serial.print("Moisture Level = ");
  sensorValue = analogRead(Pin1);
  Serial.println(sensorValue);
  if (sensorValue < 250)
  {
    digitalWrite(IN1 , LOW); //If soil is dry , then open the relay
  }
  else 
  {
     digitalWrite(IN1 , HIGH);//Otherwise close it
  }

  delay(10000); //10 seconds
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}