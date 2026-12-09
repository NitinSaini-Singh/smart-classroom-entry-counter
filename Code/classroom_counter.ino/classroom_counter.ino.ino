#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int entrySensor = 8;
int exitSensor = 9;
int count = 0;

void setup() {
  pinMode(entrySensor, INPUT);
  pinMode(exitSensor, INPUT);

  lcd.begin(16, 2);
  lcd.print("Students: 0");
}

void loop() {
  if (digitalRead(entrySensor) == LOW) {
    count++;
    delay(1000);
    displayCount();
  }

  if (digitalRead(exitSensor) == LOW) {
    if (count > 0) count--;
    delay(1000);
    displayCount();
  }
}

void displayCount() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Students: ");
  lcd.print(count);
}
