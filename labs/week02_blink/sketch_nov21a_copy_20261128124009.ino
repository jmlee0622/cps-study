const int LED_PIN = 4;   // D4

void setup() {
  pinMode(LED_PIN, OUTPUT);     // D4를 출력으로
}

void loop() {
  digitalWrite(LED_PIN, HIGH);  // 3.3V → LED 켜짐
  delay(1000);                  // 1초
  digitalWrite(LED_PIN, LOW);   // 0V → LED 꺼짐
  delay(1000);
}