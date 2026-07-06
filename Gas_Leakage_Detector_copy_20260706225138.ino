

int gasSensorPin = A0;     // Gas sensor connected to A0
int threshold = 400;       // Gas detection threshold
int sensorValue = 0;       // Variable to store sensor value
int buzzerPin = 9;         // Buzzer connected to pin 9

void setup() {
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  sensorValue = analogRead(gasSensorPin);
  Serial.println(sensorValue);

  if (sensorValue > threshold) {
    digitalWrite(buzzerPin, HIGH);   // Gas detected
  } else {
    digitalWrite(buzzerPin, LOW);    // No gas detected
  }

  delay(1000);
}