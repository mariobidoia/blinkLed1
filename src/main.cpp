#include <Arduino.h>
//Existem duas formas de definir o pino do led, uma é usando define e a outra é usando const int
// #define PIN_LED 17
const int PIN_LED = 17; // pino do led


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
