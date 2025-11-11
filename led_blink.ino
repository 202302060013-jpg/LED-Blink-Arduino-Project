// LED Blinking using Arduino
int ledPin = 13; // On-board LED pin

void setup() {
  pinMode(ledPin, OUTPUT); 
}

void loop() {
  digitalWrite(ledPin, HIGH); 
  delay(1000);
  digitalWrite(ledPin, LOW);
  delay(1000);
}
