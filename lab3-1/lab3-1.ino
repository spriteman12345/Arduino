#define LED_PIN1  17
#define LED_PIN2  2
#define BUTTON_1 16
#define BUTTON_2 14

void setup() {
    pinMode(LED_PIN1, OUTPUT);
    pinMode(LED_PIN2, OUTPUT);
    pinMode(BUTTON_1, INPUT_PULLUP);
    pinMode(BUTTON_2, INPUT_PULLUP);
}

void loop() {
    if (digitalRead(BUTTON_1) == LOW) {
        digitalWrite(LED_PIN1, LOW);
    } else {
        digitalWrite(LED_PIN1, HIGH);
    }
    if (digitalRead(BUTTON_2) == LOW) {
        digitalWrite(LED_PIN2, LOW);
    } else {
        digitalWrite(LED_PIN2, HIGH);
    }
}

