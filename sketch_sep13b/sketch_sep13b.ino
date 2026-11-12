int trig = 2, echo = 3;
float duration, distance;

void setup() {
pinMode(trig, OUTPUT);
pinMode(echo, INPUT);
pinMode(LED_BUILTIN, OUTPUT);
Serial.begin(9600);  //Baud Rate 9600
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  duration = pulseIn(echo, HIGH);
  distance = (duration * 0.0343) / 2;

  Serial.println(distance);

  if(distance <50){
    digitalWrite(LED_BUILTIN, HIGH);
  }
    else{
    digitalWrite(LED_BUILTIN, LOW);
  }
  delay(50);
}
