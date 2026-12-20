#include<Wire.h>
#include<LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);
float a,b,result;
char op;
void setup() {
 lcd.init();
 lcd.backlight();
 Serial.begin(9600);
}

void loop() {
  lcd.setCursor(0,0);
  lcd.print("calculator");
  Serial.println("enter the first numbers");
  lcd.setCursor(0, 1);
  lcd.print("enter first no");
  while (Serial.available() == 0) {
  // Wait here
   }
  if(Serial.available()>0){
    a=Serial.parseFloat();
    while (Serial.available() > 0) Serial.read();
    lcd.clear();
    lcd.setCursor(0, 1);
    lcd.print(a);
    lcd.setCursor(0, 0);
    lcd.print("operation");
    while(Serial.available()==0){}
    if(Serial.available()>0){
      op=Serial.read();
    }
    while (Serial.available() > 0) Serial.read();
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("second number:");
    Serial.println("enter the second numbers");
    while(Serial.available()==0){}
    b= Serial.parseFloat();
    if (op == '+') {
  result = a + b;
}
else if (op == '-') {
  result = a - b;
}
else if (op == '*' || op == 'x') {
  result = a * b;
}
else if (op == '/') {
  if (b != 0) {
    result = a / b;
  }
  else {
    lcd.clear();
    lcd.print("Cannot divide 0");
      while (Serial.available() == 0) {
     //wait here
      }
   while (Serial.available() > 0) {
    Serial.read();
   }
   lcd.clear();
    return;
  }
}
else {
  lcd.clear();
  lcd.print("Invalid operator");
   while (Serial.available() == 0) {
  // Wait here
   }
   while (Serial.available() > 0) {
    Serial.read();
   }
   lcd.clear();
  return;
}
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print(a);
    lcd.print(op);
    lcd.print(b);
    lcd.print("=");
    lcd.setCursor(0, 1);
    lcd.print(result);
    Serial.println("Press Enter for another calculation");

   while (Serial.available() == 0) {
  // Wait here
   }
   while (Serial.available() > 0) {
    Serial.read();
   }
   lcd.clear();
 }
 }
