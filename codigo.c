#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int sensorPin = A0; 
int valor = 0;
float temperatura = 0;

void setup() {
  lcd.begin(16, 2); 
}

void loop() {
  valor = analogRead(sensorPin);
  temperatura = valor * 0.488 - 50;

  lcd.setCursor(0, 0);
  lcd.print(temperatura); 

  delay(1000); //
}
