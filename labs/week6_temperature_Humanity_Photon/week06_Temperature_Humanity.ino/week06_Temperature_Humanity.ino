#include "DHTesp.h"

DHTesp dht;

void setup() {
  Serial.begin(115200);
  dht.setup(4, DHTesp::DHT11);   
}

void loop() {
  delay(2000);                   
  TempAndHumidity v = dht.getTempAndHumidity();

  if (dht.getStatus() != 0) {  
    Serial.print("실패: ");
    Serial.println(dht.getStatusString());  
    return;
  }

  Serial.print("습도: ");
  Serial.print(v.humidity);
  Serial.print(" %  온도: ");
  Serial.print(v.temperature);
  Serial.println(" °C");
}