const int POT_PIN = 34;

void setup() {
  Serial.begin(115200);
}

void loop() {
  int raw = analogRead(POT_PIN);   // 0 ~ 4095
  Serial.println(raw);
  delay(200);
}