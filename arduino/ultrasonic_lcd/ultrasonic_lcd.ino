#include<LiquidCrystal_I2C.h>
#include<Wire.h>
LiquidCrystal_I2C lcd(0x27,16,2);
int trig=2,echo=3; 
float read,dis;

 void setup() {
  pinMode(7,INPUT_PULLUP);
  lcd.init();
  lcd.backlight();
  pinMode(trig,OUTPUT);
  pinMode(echo,INPUT);
  Serial.begin(9600);
}

void loop() {
  if(digitalRead(7)==0){
  digitalWrite(trig,LOW);
  delayMicroseconds(10);
  digitalWrite(trig,HIGH);
  delayMicroseconds(10);
  digitalWrite(trig,LOW);
  read=pulseIn(echo,HIGH);
  dis=read*0.0343/2;
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("distance : ");
  lcd.setCursor(0,1);
  lcd.print(dis);
  lcd.print(" cm");
  delay(500);
  }
 else{
  
  }
}
