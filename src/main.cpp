#include <Arduino.h>
#define PIN_LED 17

void setup() {
  Serial.begin(115200); // velocidade de comunicação
  Serial.println("Hello, ESP32!"); // console.log
  pinMode(PIN_LED, OUTPUT);

}

void loop() {
  digitalWrite(PIN_LED, HIGH);
  Serial.println("O Led acendeu");
  delay(2000);
  digitalWrite(PIN_LED, LOW);
  Serial.println("O Led apagou");
  delay(2000);
}
