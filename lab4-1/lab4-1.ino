#define LED_PIN 17
void setup() {
    Serial.begin(115200);
    pinMode(LED_PIN, OUTPUT);
    int count = 1;
    while (count <= 5) {
        Serial.println(count);
        digitalWrite(LED_PIN, LOW);
        delay(500);
        digitalWrite(LED_PIN, HIGH);
        delay(500);
        count++;
    }
}

void loop() {
}
