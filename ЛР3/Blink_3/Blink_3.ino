#include <Servo.h>
Servo stervo;

#include <DFRobot_DHT11.h>
DFRobot_DHT11 DHT;
#define DHT11_PIN 2

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  stervo.attach(9);
}

void loop() {
  // put your main code here, to run repeatedly:
  int potentiomenter = analogRead(A0);
  Serial.println(potentiomenter);
  stervo.write(potentiomenter/7);
  Serial.println(potentiomenter/7);

  DHT.read(DHT11_PIN);
  Serial.print("temp:");
  Serial.print(DHT.temperature);
  Serial.print("  humi:");
  Serial.println(DHT.humidity);
  delay(1000);
}
