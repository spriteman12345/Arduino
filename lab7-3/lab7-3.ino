int ldr = 36;
int bt = 17;
void setup() {
  Serial.begin(115200);
  pinMode(ldr ,INPUT);
  pinMode(ldr ,OUTPUT);

}

void loop() {
  int adc = map(readADC(), 125, 985, 0, 1000);
  Serial.println(adc);
  //delay(200);
  btBlink(adc);

}

int readADC(void){
  int adc = analogRead(ldr);
  return adc;
}
void btBlink(int d){
  digitalWrite(bt ,LOW);
  delay(d);
  digitalWrite(bt ,HIGH);
  delay(d);
}