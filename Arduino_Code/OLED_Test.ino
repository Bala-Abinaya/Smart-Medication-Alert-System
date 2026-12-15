```cpp
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

void setup() {

  Serial.begin(115200);

  // Initialize OLED
  Wire.begin(21, 22);

  if (!display.begin(
    SSD1306_SWITCHCAPVCC,
    OLED_ADDRESS
  )) {
    Serial.println("OLED initialization failed!");
    while (true);
  }

  Serial.println("OLED initialized successfully");

  display.clearDisplay();

  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);

  display.setCursor(15, 10);
  display.println("SMART MEDICATION");

  display.setCursor(30, 25);
  display.println("ALERT SYSTEM");

  display.setCursor(25, 45);
  display.println("System Ready");

  display.display();

  delay(3000);
}

void loop() {

  // Morning Reminder
  display.clearDisplay();

  display.setCursor(20, 5);
  display.println("GOOD MORNING");

  display.setCursor(5, 25);
  display.println("Time to take your");

  display.setCursor(5, 40);
  display.println("morning medicine");

  display.display();

  delay(5000);

  // Afternoon Reminder
  display.clearDisplay();

  display.setCursor(20, 5);
  display.println("GOOD AFTERNOON");

  display.setCursor(5, 25);
  display.println("Time to take your");

  display.setCursor(5, 40);
  display.println("afternoon medicine");

  display.display();

  delay(5000);

  // Night Reminder
  display.clearDisplay();

  display.setCursor(35, 5);
  display.println("GOOD NIGHT");

  display.setCursor(5, 25);
  display.println("Time to take your");

  display.setCursor(5, 40);
  display.println("night medicine");

  display.display();

  delay(5000);
}
