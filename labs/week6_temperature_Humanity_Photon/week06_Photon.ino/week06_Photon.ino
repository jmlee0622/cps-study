#define LIGHT_PIN 27

void setup() {
  Serial.begin(115200);
  pinMode(LIGHT_PIN, INPUT);
}

void loop() {
  int state = digitalRead(LIGHT_PIN);
  if (state == LOW) {
    Serial.println("밝음 (0)");
  } else {
    Serial.println("어두움 (1)");
  }
  delay(500);
}