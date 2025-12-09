int ledPin = 30;
int ledPin2 = 31;

void setup() {
  Serial.begin(9600);

  pinMode(ledPin, OUTPUT);
  pinMode(ledPin2, OUTPUT);
}

void loop() {
  digitalWrite(ledPin, HIGH);
  Serial.println("HI!");
  delay(500);
  digitalWrite(ledPin, LOW);
  delay(500);
}
