const int SW_PIN = 18;
const int LED_PIN = 4;

void setup() {
  Serial.begin(115200);
  pinMode(SW_PIN, INPUT_PULLUP);   // 내부 풀업: 평소 1, 누르면 0
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  int sw = digitalRead(SW_PIN);
  digitalWrite(LED_PIN, sw == LOW ? HIGH : LOW);  // 누르면(0) LED 켜기
}