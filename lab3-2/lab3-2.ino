// sw1 bt, wifi open
// sw2 iot, ntp open
#define LED_PIN1  17//bt pin
#define LED_PIN2  2//wifi pin
#define LED_PIN3  12//iot pin
#define LED_PIN4  15//ntp pin
#define BUTTON_1 16
#define BUTTON_2 14

void setup() {
    pinMode(LED_PIN1, OUTPUT);
    pinMode(LED_PIN2, OUTPUT);
    pinMode(LED_PIN3, OUTPUT);
    pinMode(LED_PIN4, OUTPUT);
    pinMode(BUTTON_1, INPUT_PULLUP);
    pinMode(BUTTON_2, INPUT_PULLUP);
}

void loop() {
    if (digitalRead(BUTTON_1) == LOW) {
        digitalWrite(LED_PIN1, LOW);
        digitalWrite(LED_PIN2, LOW);
    } else {
        digitalWrite(LED_PIN1, HIGH);
        digitalWrite(LED_PIN2, HIGH);
    }
    if (digitalRead(BUTTON_2) == LOW) {
        digitalWrite(LED_PIN3, LOW);
        digitalWrite(LED_PIN4, LOW);
    } else {
        digitalWrite(LED_PIN3, HIGH);
        digitalWrite(LED_PIN4, HIGH);
    }
}

