#include<DHT.h>
#include<Wire.h>
#include<LiquidCrystal_I2C.h>
#define Type DHT11
LiquidCrystal_I2C lcd(0x27,16,2);
int pin=2;
DHT yo(pin,Type);
float humid,temp_c,temp_f;
void setup() {
  lcd.init();
  lcd.backlight();
  Serial.begin(9600);
  yo.begin();

}

void loop() {
  humid=yo.readHumidity();
  temp_c=yo.readTemperature();
  temp_f=yo.readTemperature(true);
  lcd.setCursor(0,0);
  lcd.print("humidity:");
  lcd.print(humid);
  lcd.setCursor(0,1);
  lcd.print("temp  :");
  lcd.print(temp_c);
  lcd.print(" C");
}
