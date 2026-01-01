int batteryPin = A0;
int buzzerPin = 9;

float lowVoltage = 6.8; // for 2S Li-ion

void setup() {
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int raw = analogRead(batteryPin);
  float voltage = raw * (5.0 / 1023.0) * 2; // divider

  Serial.print("Battery Voltage: ");
  Serial.println(voltage);

  if (voltage < lowVoltage) {
    digitalWrite(buzzerPin, HIGH);
  } else {
    digitalWrite(buzzerPin, LOW);
  }

  delay(1000);
}
