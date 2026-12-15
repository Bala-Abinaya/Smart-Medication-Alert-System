```cpp
// Smart Medication Alert System
// Push Button Testing

#define BUTTON_1 13
#define BUTTON_2 14

void setup() {

  Serial.begin(115200);

  pinMode(BUTTON_1, INPUT_PULLUP);
  pinMode(BUTTON_2, INPUT_PULLUP);

  Serial.println("Push Button Testing Started");
}

void loop() {

  // Button 1 - Activate Reminder
  if (digitalRead(BUTTON_1) == LOW) {

    Serial.println("Medication Reminder Activated");

    delay(300);
  }

  // Button 2 - Stop Reminder
  if (digitalRead(BUTTON_2) == LOW) {

    Serial.println("Medication Reminder Stopped");

    delay(300);
  }
}
```