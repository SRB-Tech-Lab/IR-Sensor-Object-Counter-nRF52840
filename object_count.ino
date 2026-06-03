#include <Adafruit_TinyUSB.h>

// nRF52840 IR Sensor Counter Project

#define IR_SENSOR_PIN 0
#define BUZZER_PIN    1
#define LED_PIN       2

int count = 0;
bool objectDetected = false;

void setup() {
  Serial.begin(115200);

  pinMode(IR_SENSOR_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);

  digitalWrite(BUZZER_PIN, LOW);
  digitalWrite(LED_PIN, LOW);

  Serial.println("IR Counter Started");
}

void loop() {

  int sensorValue = digitalRead(IR_SENSOR_PIN);

  // Most IR obstacle sensors output LOW when obstacle detected
  if (sensorValue == LOW && !objectDetected) {

    objectDetected = true;
    count++;

    Serial.print("Object Count: ");
    Serial.println(count);

    digitalWrite(LED_PIN, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);

    delay(200);

    digitalWrite(BUZZER_PIN, LOW);
    digitalWrite(LED_PIN, LOW);
  }

  // Reset detection flag when object leaves
  if (sensorValue == HIGH) {
    objectDetected = false;
  }

  delay(50);
}