#include <PS2X_lib.h>
PS2X ps2x;

int error = 0;
byte type = 0;
byte vibrate = 0;

int RM1 = 2, RM2 = 3, ENR = 10;
int LM1 = 8, LM2 = 9, ENL = 11;
int speed = 100;

int go = 0, back = 0;

void setup() {
  Serial.begin(57600);
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(RM1, OUTPUT);
  pinMode(RM2, OUTPUT);
  pinMode(ENR, OUTPUT);
  pinMode(LM1, OUTPUT);
  pinMode(LM2, OUTPUT);
  pinMode(ENL, OUTPUT);

  error = ps2x.config_gamepad(7, 5, 4, 6, true, true);

  if (error == 0){
    Serial.println("Found controller, config success.");
  }
  else{
    Serial.println("Controller error.");
  }

  type = ps2x.readType();
  switch (type){
    case 0:
      Serial.println("Unknow Controller tvpe");
      break;
    case 1:
      Serial.println("DualShock Controller Found");
      break;
    case 2:
      Serial.println("GuitarHero Controller Found");
      break;
  }
}

void loop() {
  if (error == 1)
    return;

  go = 0;
  back = 0;
  vibrate = 0;
  digitalWrite(RM1, LOW);
  digitalWrite(RM2, LOW);
  digitalWrite(LM1, LOW);
  digitalWrite(LM2, LOW);

  ps2x.read_gamepad(true, vibrate);
  go = ps2x.Button(PSB_R2);
  back = ps2x.Button(PSB_L2);
  Serial.print(" Go: ");
  Serial.print(go);
  Serial.print(" Back: ");
  Serial.println(back);
  if (go && back){
  digitalWrite(RM1, LOW);
  digitalWrite(RM2, LOW);
  digitalWrite(LM1, LOW);
  digitalWrite(LM2, LOW);
  }
  else if (go){
    if (ps2x.Analog(PSS_LX) > 128){
      analogWrite(ENR, 0);
      analogWrite(ENL, speed);
    }
    else if (ps2x.Analog(PSS_LX) < 128){
    analogWrite(ENR, speed);
    analogWrite(ENL, 0);
    }
    else{
    analogWrite(ENR, speed);
    analogWrite(ENL, speed);
  }
  digitalWrite(RM1, HIGH);
  digitalWrite(RM2, LOW);
  digitalWrite(LM1, LOW);
  digitalWrite(LM2, HIGH);
}
  else if (back){
    if (ps2x.Analog(PSS_LX) > 128){
      analogWrite(ENR, 0);
      analogWrite(ENL, speed);
    }
    else if (ps2x.Analog(PSS_LX) < 128){
    analogWrite(ENR, speed);
    analogWrite(ENL, 0);
    }
    else{
    analogWrite(ENR, speed);
    analogWrite(ENL, speed);
  }
  digitalWrite(RM1, LOW);
  digitalWrite(RM2, HIGH);
  digitalWrite(LM1, HIGH);
  digitalWrite(LM2, LOW);
}
  if (ps2x.ButtonPressed(PSB_PINK)){
    speed -= 10;
    if (speed < 30){
      speed = 30;
    }
  }
  if (ps2x.ButtonPressed(PSB_RED)){
    speed += 10;
    if (speed > 255){
      speed = 255;
    }
  }
  if (ps2x.ButtonPressed(PSB_BLUE)){
    digitalWrite(RM1, LOW);
    digitalWrite(RM2, LOW);
    digitalWrite(LM1, LOW);
    digitalWrite(LM2, LOW);
  }
  if (ps2x.Button(PSB_GREEN)){
    digitalWrite(LED_BUILTIN, HIGH);
    vibrate = 255;
  }
  else{
    digitalWrite(LED_BUILTIN, LOW);
  }
  delay(50);
}
