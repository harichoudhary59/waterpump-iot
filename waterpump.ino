int relayPin = 7;

void setup() {
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, HIGH);
}

void loop() {
  // Pump ON
  digitalWrite(relayPin, LOW);
  delay(5000);

  // Pump OFF
  digitalWrite(relayPin, HIGH);
  delay(5000);
}
