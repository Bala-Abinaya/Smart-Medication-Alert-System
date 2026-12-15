```cpp
// Smart Medication Alert System
// LED and Buzzer Testing

#define LED_PIN 18
#define BUZZER_PIN 19

void setup() {

  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  Serial.println("LED and Buzzer Testing Started");
}

void loop() {

  // Medication Alert ON
  Serial.println("Medication Reminder Activated");

  digitalWrite(LED_PIN, HIGH);
  digitalWrite(BUZZER_PIN, HIGH);

  delay(2000);

  // Medication Alert OFF
  digitalWrite(LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  Serial.println("Medication Reminder Completed");

  delay(3000);
}
```