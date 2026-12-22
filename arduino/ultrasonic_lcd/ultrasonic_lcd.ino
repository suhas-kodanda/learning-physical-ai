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
  lcd.setCursor(0, 0);
  lcd.print("press button ");
  lcd.setCursor(0, 1);
  lcd.print("to start");
  if(digitalRead(7)==0){
  float t_read=0;
  int valid=0;
  lcd.clear();
  lcd.setCursor(0, 0); 
  lcd.print("measuring.....");
  for(int i=0;i<500;i++){
  digitalWrite(trig,LOW);
  delayMicroseconds(10);
  digitalWrite(trig,HIGH);
  delayMicroseconds(10);
  digitalWrite(trig,LOW);
  read=pulseIn(echo, HIGH, 30000);
  if(read!=0){
  t_read=t_read+read;
  valid++;
  }
  }
  if(valid==0){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("error");
    lcd.setCursor(0, 1);
    lcd.print("restart");
    return;
  }
  lcd.clear();
  dis=t_read*0.0343/(valid*2);
  lcd.setCursor(0,0);
  lcd.print("distance : ");
  lcd.setCursor(0,1);
  lcd.print(dis);
  lcd.print(" cm");
  delay(1000);
  lcd.clear();
  }
  else{  
  }
}
