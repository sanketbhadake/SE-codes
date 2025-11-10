/*
 * very basic sketch for PLX DAQ test date and temperature
 * for new "Version 2" of PLX DAQ
 */

const int LM35sensorPin = A1;  // Analog input pin connected to LM35

void setup() {

  // open serial connection
    Serial.begin(9600);
  // define 2 rows: first named "Time", second named "Temperature"
    Serial.println("CLEARDATA");
   // Serial.println("LABEL,Time,Counter,millis");
    Serial.println("LABEL,Time,Temperature(C)");
}

void loop() {
  int analogValue = analogRead(LM35sensorPin); // Read the analog value
  float voltage = analogValue * (5.0 / 1023.0); // Convert to voltage
  float temperatureC = voltage * 100.0; // Convert voltage to Celsius
  // simple print out of  time  and temperature

  //Send data to PLX_DAQ excel sheet
    Serial.print("DATA,TIME,");
    Serial.print(temperatureC);
    Serial.println(",");
    delay(5000);
}
