#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);
const int ledPins[8]={2,3,4,5,6,7,8,9};
const int buttonPin=10, IN3=11, IN4=12;
int mode=1,pattern=0,position=0,messageIndex=0,patternSteps=0;
bool blinkState=false,lastReading=HIGH,stableButtonState=HIGH;
unsigned long lastDebounceTime=0,lastPatternTime=0,lastMessageTime=0,motorModeStart=0;
const unsigned long debounceDelay=50,patternInterval=180;
void allLedsOff(){for(int i=0;i<8;i++)digitalWrite(ledPins[i],LOW);}
void motorStop(){digitalWrite(IN3,LOW);digitalWrite(IN4,LOW);}
void motorForward(){digitalWrite(IN3,HIGH);digitalWrite(IN4,LOW);}
void motorReverse(){digitalWrite(IN3,LOW);digitalWrite(IN4,HIGH);}
void updateLCD(){lcd.clear();lcd.setCursor(0,0);lcd.print("MULTI MODE PANEL");lcd.setCursor(0,1);if(mode==1)lcd.print("LED PATTERN MODE");else if(mode==2)lcd.print("DISPLAY MODE");else lcd.print("MOTOR MODE");}
void changeMode(){mode++;if(mode>3)mode=1;allLedsOff();motorStop();pattern=0;position=0;blinkState=false;patternSteps=0;messageIndex=0;if(mode==3)motorModeStart=millis();lastPatternTime=millis();lastMessageTime=millis();updateLCD();Serial.print("Mode changed to: ");Serial.println(mode);}
void readButton(){bool reading=digitalRead(buttonPin);if(reading!=lastReading){lastDebounceTime=millis();lastReading=reading;}if(millis()-lastDebounceTime>=debounceDelay&&reading!=stableButtonState){stableButtonState=reading;if(stableButtonState==LOW)changeMode();}}
void showPattern(){allLedsOff();switch(pattern){case 0:for(int i=0;i<8;i++)digitalWrite(ledPins[i],HIGH);break;case 1:break;case 2:digitalWrite(ledPins[position],HIGH);break;case 3:digitalWrite(ledPins[7-position],HIGH);break;case 4:for(int i=0;i<8;i+=2)digitalWrite(ledPins[i],HIGH);break;case 5:for(int i=1;i<8;i+=2)digitalWrite(ledPins[i],HIGH);break;case 6:blinkState=!blinkState;for(int i=0;i<8;i++)digitalWrite(ledPins[i],blinkState);break;case 7:digitalWrite(ledPins[position],HIGH);digitalWrite(ledPins[(position+1)%8],HIGH);break;case 8:digitalWrite(ledPins[3-position],HIGH);digitalWrite(ledPins[4+position],HIGH);break;case 9:digitalWrite(ledPins[position],HIGH);digitalWrite(ledPins[7-position],HIGH);break;}}
void runLedMode(){if(millis()-lastPatternTime<patternInterval)return;lastPatternTime=millis();showPattern();if(pattern==2||pattern==3||pattern==7||pattern==8||pattern==9){position++;if(pattern==8){if(position>=4)position=0;}else if(position>=8)position=0;}patternSteps++;if(patternSteps>=8){patternSteps=0;pattern++;if(pattern>=10)pattern=0;position=0;blinkState=false;}}
void runDisplayMode(){if(millis()-lastMessageTime<2000)return;lastMessageTime=millis();lcd.clear();lcd.setCursor(0,0);lcd.print("DISPLAY MODE");lcd.setCursor(0,1);if(messageIndex==0)lcd.print("SYSTEM READY");else if(messageIndex==1)lcd.print("8 LED CHANNELS");else lcd.print("L298N MOTOR");messageIndex=(messageIndex+1)%3;}
void runMotorMode(){unsigned long phase=(millis()-motorModeStart)%6000;lcd.setCursor(0,0);lcd.print("MOTOR CONTROL   ");if(phase<2500){motorForward();lcd.setCursor(0,1);lcd.print("MOTOR FORWARD   ");}else if(phase<5000){motorReverse();lcd.setCursor(0,1);lcd.print("MOTOR REVERSE   ");}else{motorStop();lcd.setCursor(0,1);lcd.print("MOTOR STOP      ");}}
void setup(){for(int i=0;i<8;i++)pinMode(ledPins[i],OUTPUT);pinMode(buttonPin,INPUT_PULLUP);pinMode(IN3,OUTPUT);pinMode(IN4,OUTPUT);allLedsOff();motorStop();Serial.begin(9600);lcd.init();lcd.backlight();lcd.setCursor(0,0);lcd.print("EMBEDDED");lcd.setCursor(0,1);lcd.print("CONTROL PANEL");delay(1200);updateLCD();}
void loop(){readButton();if(mode==1)runLedMode();else if(mode==2)runDisplayMode();else runMotorMode();}
