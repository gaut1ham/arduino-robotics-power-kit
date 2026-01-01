int killButton = 2;
int motorRelay = 8;

void setup() {
  pinMode(killButton, INPUT_PULLUP);
  pinMode(motorRelay, OUTPUT);
  digitalWrite(motorRelay, HIGH); // motors ON
}

void loop() {
  if (digitalRead(killButton) == LOW) {
    digitalWrite(motorRelay, LOW); // motors OFF
  }
}