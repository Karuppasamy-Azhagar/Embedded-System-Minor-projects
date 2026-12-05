#define IN3 10
#define IN4 11
#define FORWARD 2
#define REVERSE 3
void setup() {
  pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
  pinMode(FORWARD, INPUT_PULLUP); pinMode(REVERSE, INPUT_PULLUP);
  stopMotor();
}
void loop() {
  if (digitalRead(FORWARD) == LOW) forwardMotor();
  else if (digitalRead(REVERSE) == LOW) reverseMotor();
  else stopMotor();
}
void forwardMotor() { digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW); }
void reverseMotor() { digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH); }
void stopMotor() { digitalWrite(IN3, LOW); digitalWrite(IN4, LOW); }
