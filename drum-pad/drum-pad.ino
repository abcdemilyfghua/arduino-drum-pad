/*
  AnalogReadSerial

  Reads an analog input on pin 0, prints the result to the Serial Monitor.
  Graphical representation is available using Serial Plotter (Tools > Serial Plotter menu).
  Attach the center pin of a potentiometer to pin A0, and the outside pins to +5V and ground.

  This example code is in the public domain.

  https://docs.arduino.cc/built-in-examples/basics/AnalogReadSerial/
*/

const int threshold = 22;

// the setup routine runs once when you press reset:
void setup() {
  // initialize serial communication at 9600 bits per second:
  Serial.begin(9600);
}

// the loop routine runs over and over again forever:
void loop() {
  // read the input on analog pin 0:
  int sensorValue = analogRead(A0);
  int peak = sensorValue;
  unsigned long start = millis();
  // print out the value you read:
  if (sensorValue > threshold) {
    while (millis() - start < 10) {
      sensorValue = analogRead(A0);
      if (sensorValue > peak) {
        peak = sensorValue;
      }
    }
    Serial.println(peak);
    delay(50);
  }
  delay(1);  // delay in between reads for stability
}
