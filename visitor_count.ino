#define IR_PIN      D5
#define LED_PIN     D6
#define BUZZER_PIN  D7

int count = 0;
bool lastState = HIGH;

void setup() {
  Serial.begin(115200);

  pinMode(IR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  Serial.println("Visitor Counter Started");
}

void loop() {
  bool currentState = digitalRead(IR_PIN);

  if (lastState == HIGH && currentState == LOW) {
    count++;

    Serial.print("Visitor Count: ");
    Serial.println(count);

    // LED ON
    digitalWrite(LED_PIN, HIGH);

    // Buzzer Beep
    digitalWrite(BUZZER_PIN, HIGH);
    delay(200);
    digitalWrite(BUZZER_PIN, LOW);

    delay(300);

    // LED OFF
    digitalWrite(LED_PIN, LOW);
  }

  lastState = currentState;
}
