int bt = 17;
void setup() {
  pinMode(bt ,OUTPUT);

}

void loop() {
  btBlink();

}
void btBlink(void){
  digitalWrite(bt ,LOW);
  delay(100);
  digitalWrite(bt ,HIGH);
  delay(100);
}