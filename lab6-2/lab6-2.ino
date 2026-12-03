void setup() {
    Serial.begin(115200);
    int number[5] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; i++) {
        Serial.println(number[i]);
    }
}

void loop() {
}
