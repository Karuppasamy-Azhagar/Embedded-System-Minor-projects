const int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9};
const int buttonPin = 10;
int pattern = 1;
bool lastButtonState = HIGH;
unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 50;
void setup() {
  for (int i = 0; i < 8; i++) pinMode(ledPins[i], OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(9600);
  Serial.println("Programmable LED Pattern Controller");
}
void loop() {
  bool buttonState = digitalRead(buttonPin);
  if (buttonState == LOW && lastButtonState == HIGH && millis() - lastDebounceTime > debounceDelay) {
    pattern++;
    if (pattern > 10) pattern = 1;
    Serial.print("Current Pattern: "); Serial.println(pattern);
    lastDebounceTime = millis();
  }
  lastButtonState = buttonState;
  runPattern(pattern);
}
void allOff() { for (int i = 0; i < 8; i++) digitalWrite(ledPins[i], LOW); }
void allOn() { for (int i = 0; i < 8; i++) digitalWrite(ledPins[i], HIGH); }
void runPattern(int p) {
  switch (p) {
    case 1: allOn(); delay(300); break;
    case 2: allOff(); delay(300); break;
    case 3: allOff(); for (int i=0;i<8;i++){digitalWrite(ledPins[i],HIGH);delay(150);digitalWrite(ledPins[i],LOW);} break;
    case 4: allOff(); for (int i=7;i>=0;i--){digitalWrite(ledPins[i],HIGH);delay(150);digitalWrite(ledPins[i],LOW);} break;
    case 5: allOff(); for (int i=0;i<8;i+=2) digitalWrite(ledPins[i],HIGH); delay(500); break;
    case 6: allOff(); for (int i=1;i<8;i+=2) digitalWrite(ledPins[i],HIGH); delay(500); break;
    case 7: allOn(); delay(300); allOff(); delay(300); break;
    case 8: allOff(); for (int i=0;i<7;i++){digitalWrite(ledPins[i],HIGH);digitalWrite(ledPins[i+1],HIGH);delay(200);digitalWrite(ledPins[i],LOW);digitalWrite(ledPins[i+1],LOW);} break;
    case 9: allOff(); for (int i=3;i>=0;i--){digitalWrite(ledPins[i],HIGH);digitalWrite(ledPins[7-i],HIGH);delay(200);} delay(300); allOff(); break;
    case 10: allOff(); for (int i=0;i<4;i++){digitalWrite(ledPins[i],HIGH);digitalWrite(ledPins[7-i],HIGH);delay(200);} delay(300); allOff(); break;
  }
}
