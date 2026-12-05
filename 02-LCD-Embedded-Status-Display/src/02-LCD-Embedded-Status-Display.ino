#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
unsigned long previousMillis = 0;
const unsigned long screenInterval = 3000;
int screen = 0;
byte heart[8] = {0b00000,0b01010,0b11111,0b11111,0b01110,0b00100,0b00000,0b00000};
void setup() { lcd.init(); lcd.backlight(); lcd.createChar(0, heart); showScreen(screen); }
void loop() {
  unsigned long currentMillis = millis();
  if (currentMillis - previousMillis >= screenInterval) {
    previousMillis = currentMillis; screen++; if (screen > 2) screen = 0; showScreen(screen);
  }
}
void showScreen(int s) {
  lcd.clear();
  if (s == 0) { lcd.setCursor(0,0); lcd.print("EMBEDDED SYSTEM"); lcd.setCursor(0,1); lcd.print("PROJECT 2"); }
  else if (s == 1) { lcd.setCursor(0,0); lcd.print("STATUS: ACTIVE"); lcd.setCursor(0,1); lcd.print("LCD DISPLAY OK"); }
  else { lcd.setCursor(0,0); lcd.print("SYSTEM "); lcd.write(byte(0)); lcd.setCursor(0,1); lcd.print("READY"); }
}
