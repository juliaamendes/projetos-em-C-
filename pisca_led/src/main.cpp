//----------------------PISCA LETA---------------------------
/*
Autora: Julia Mendes
Data: 05/02/2026
Versão:1.0
Observação: esse projeto faz pisca pisca
*/


/*inclui bibliotecas*/
#include <Arduino.h>

//declara variaveis e constantes
#define LED_1 2
int contador = 0;


//declara funcoes


//declara classes/objetos

//config
void setup() {
  Serial.begin(9600);
  pinMode(LED_1, OUTPUT);

}
//pograma princ forever
void loop() {
digitalWrite(LED_1, HIGH);
delay(50);
digitalWrite(LED_1, LOW);
delay(20);
contador ++;
Serial.println(contador);
}
