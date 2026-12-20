const int SW_PIN = 18;
const int LED_PIN = 4;

int lastState = HIGH;
bool ledOn = false;
int count = 0;

void setup() {
  Serial.begin(115200);
  pinMode(SW_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  int now = digitalRead(SW_PIN);
  if (lastState == HIGH && now == LOW) {   // 1 → 0 : 누른 순간
    ledOn = !ledOn;
    digitalWrite(LED_PIN, ledOn);
    count++;
    Serial.print("count: ");
    Serial.println(count);
  }
  lastState = now;
}