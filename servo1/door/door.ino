#include <Servo.h>

Servo s1;
int ir;

void setup() {
  pinMode(1, INPUT);
  s1.attach(12);
}

void loop() {
  ir = digitalRead(1);
  if (ir == 1) {
    s1.write(0);
  } else {
    s1.write(180);
  }
}