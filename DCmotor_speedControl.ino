const int potPin = A0;    // Potentiometer
const int motorPin1 = 3;   // Connected to ULN2003 IN1

void setup() {
  Serial.begin(9600);
  pinMode(motorPin1, OUTPUT);
  digitalWrite(motorPin1,HIGH);
}

void loop() {
  int potValue = analogRead(potPin);           // Read pot (0–1023)
  Serial.print(potValue);
  Serial.print("=>");
  int pwmValue = map(potValue, 0, 1023, 0, 255); // Map to PWM (0–255)
  Serial.println(pwmValue);
  analogWrite(motorPin1, pwmValue);             // Send PWM to motor
  delay(10);
}
