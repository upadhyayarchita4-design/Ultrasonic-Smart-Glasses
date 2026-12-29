// Reconstructed reference firmware, not the original prototype code.
// Arduino Uno + HC-SR04 + active buzzer through a transistor driver.
// Pin assignments are proposed; bench validation is required.
const byte TRIG = 9;
const byte ECHO = 10;
const byte BUZZER = 6;
const float ALERT_CM = 30.0;
void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(BUZZER, OUTPUT);
  digitalWrite(TRIG, LOW);
  digitalWrite(BUZZER, LOW);
  Serial.begin(9600);
}
void loop() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  unsigned long duration = pulseIn(ECHO, HIGH, 30000UL);
  float cm = duration * 0.0343f / 2.0f;
  bool valid = duration != 0 && cm >= 2.0f && cm <= 400.0f;
  digitalWrite(BUZZER, valid && cm <= ALERT_CM ? HIGH : LOW);
  if (valid) {
    Serial.print(cm, 1);
    Serial.println(" cm");
  } else {
    Serial.println("Invalid/no echo: path not verified clear");
  }
  delay(70);
}
