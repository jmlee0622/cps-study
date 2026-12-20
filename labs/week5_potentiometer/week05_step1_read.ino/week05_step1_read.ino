const int POT_PIN = 34;
const int LED_PIN = 4;

void setup() {
  Serial.begin(115200);
}

void loop() {
  int raw  = analogRead(POT_PIN);
  int duty = map(raw, 0, 4095, 0, 255);  // 12비트 → 8비트
  analogWrite(LED_PIN, duty);
  Serial.printf("raw=%4d  duty=%3d\n", raw, duty);
  delay(20);
}