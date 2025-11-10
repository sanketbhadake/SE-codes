#include <LiquidCrystal.h>

LiquidCrystal lcd(6,9,10,11,12,13);   //rs,en,d4,d5,d6,d7

const int LM35sensorPin = A1;  // Analog input pin connected to LM35

void setup() {
  Serial.begin(9600); // Start serial communication
  lcd.begin(16,2);
}

void loop() {
  int analogValue = analogRead(LM35sensorPin); // Read the analog value
  float voltage = analogValue * (5.0 / 1023.0); // Convert to voltage
  float temperatureC = voltage * 100.0; // Convert voltage to Celsius

  Serial.print("Temperature: ");
  Serial.print(temperatureC);
  Serial.println(" °C");

  lcd.setCursor(0,0);
  lcd.print("Temperature-LM35");
  lcd.setCursor(0,1);
  lcd.print(temperatureC);

  lcd.setCursor(7,1);
  lcd.print("Celcius");

  delay(1000); // Wait 1 second
}
