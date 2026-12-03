int number[5] = {10, 20, 30, 40, 50};
void setup() {
    Serial.begin(115200);
    number[0] = 100;
    number[2] = 300;
    Serial.println(number[0]);
    Serial.println(number[2]);
}

void loop() {
}
