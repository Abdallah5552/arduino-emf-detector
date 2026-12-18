
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C screen(0x27, 16, 2);

void setup() {
  screen.init();
  screen.backlight();
  screen.print("LCD OK");
  pinMode(10, OUTPUT);
  pinMode(9, OUTPUT);
}

void loop() {
  int reading = analogRead(A0);
  int brightness = map(reading, 0, 1023, 0, 255);
analogWrite(10, brightness);
if (reading > 600) {
  tone(9, 1000);
} else {
  noTone(9);
}
  screen.setCursor(0, 0);
  screen.print("A0: ");
  screen.print(reading);
  screen.print("    ");
  delay(200);
}

