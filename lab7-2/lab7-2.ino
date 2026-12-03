int bt = 17;
int wifi = 2;
int ntp = 15;
int iot = 12; 
void setup() {
  pinMode(bt ,OUTPUT);
  pinMode(wifi ,OUTPUT);
  pinMode(ntp ,OUTPUT);
  pinMode(iot ,OUTPUT);

}

void loop() {
  btBlink();
  ntpBlink(200);

}
void btBlink(void){
  digitalWrite(bt ,LOW);
  delay(100);
  digitalWrite(bt ,HIGH);
  delay(100);
  digitalWrite(wifi ,LOW);
  delay(1000);
  digitalWrite(wifi ,HIGH);
  delay(1000);
}

void ntpBlink(int dl){
  digitalWrite(ntp ,LOW);
  delay(100);
  digitalWrite(ntp ,HIGH);
  delay(100);
  digitalWrite(iot ,LOW);
  delay(2000);
  digitalWrite(iot ,HIGH);
  delay(2000);
}
