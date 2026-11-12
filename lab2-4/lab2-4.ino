const int BT = 17;
const int WIFI = 2;

void setup() {
  Serial.begin(115200);
  pinMode(BT, OUTPUT);
  pinMode(WIFI, OUTPUT);
  digitalWrite(BT, HIGH);
  digitalWrite(WIFI, HIGH);


}

void loop() {
  if(Serial.available()>0){
    digitalWrite(BT, LOW);
    digitalWrite(WIFI, LOW);

}
}