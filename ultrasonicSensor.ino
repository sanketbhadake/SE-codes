#include <LiquidCrystal.h>

LiquidCrystal lcd(6,9,10,11,12,13);   //rs,en,d4,d5,d6,d7

const int trigPin = A4;
const int echoPin = A5;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  lcd.begin(16,2);
  lcd.setCursor(0, 0);
  lcd.print("Distance:");
}

void loop() {
  long duration;
  float distanceCm;

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distanceCm = duration * 0.034 / 2;

  lcd.setCursor(0, 1);
  lcd.print(distanceCm);
  lcd.print(" cm     ");

  Serial.println(distanceCm); 
  delay(500);
}
