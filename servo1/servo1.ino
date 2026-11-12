#include <Servo.h>

Servo s1;

void setup() {
  s1.attach(12);
}

void loop() {
  s1.write(0);
  delay(500);
  s1.write(45);
  delay(500);
  s1.write(90);
  delay(500);
  s1.write(135);
  delay(500);
  s1.write(180);
  delay(500);
  s1.write(135);
  delay(500);
  s1.write(90);
  delay(500);
  s1.write(45);
  delay(500);
  
}
