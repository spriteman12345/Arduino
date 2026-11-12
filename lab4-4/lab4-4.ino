#define LED_PIN 17
void setup() {
     pinMode(LED_PIN, OUTPUT);
    Serial.begin(115200);
    for (int count = 1; count <= 10; count++) {
      
      digitalWrite(LED_PIN, LOW);
      delay(500);
      digitalWrite(LED_PIN, HIGH);
      delay(500);
      Serial.println(count);
    }
}

void loop() {
}
