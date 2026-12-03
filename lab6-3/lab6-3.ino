void setup() {
    Serial.begin(115200);
    int score[5] = {80, 75, 90, 85, 70};
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += score[i];
    }
    Serial.print("Total Score = ");
    Serial.println(sum);
}
void loop() {
}
