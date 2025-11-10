#include <Servo.h>

const int potPin = A0;     // Analog pin connected to potentiometer
const int servoPin = 5;    // Digital pin connected to servo signal
Servo myServo;

void setup() {
  myServo.attach(servoPin); // Attach the servo to pin 9
  Serial.begin(9600);
}

void loop() {
  int potValue = analogRead(potPin);          // Read the potentiometer (0-1023)
  
  int angle = map(potValue, 0, 1023, 0, 180);  // Map to servo angle (0-180)
  Serial.print(potValue);
  Serial.print("=>");
  myServo.write(angle);                       // Set servo position
  Serial.println(angle);
  delay(15); // Small delay for smooth movement
}
