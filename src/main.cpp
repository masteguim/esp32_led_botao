#include <Arduino.h>

const int led = 15;
const int botao = 2;
bool estadoantbotao = HIGH;
bool estadoled = false;

void setup() {
  pinMode(led, OUTPUT);
  pinMode(botao, INPUT_PULLUP);
}

void loop() {

  int botaopress = digitalRead(botao);

  if (botaopress == LOW && estadoantbotao == HIGH) {
    estadoled = !estadoled;
    digitalWrite(led, estadoled);
  }
  estadoantbotao = botaopress;
}