/*
PROJETO 1: LE BOTÃO
AUTOR:JULIA MENDES
VERSAO 1.0

HARDWARE: 
BT_1 ->* 35
LED_1 -> 19*/

/* INCLUI BIBLIOTECAS-----------------------------------------------------*/
#include <Arduino.h>
/*-----------------------------------------------------------------------*/

/* DECLARA VARIÁVEIS E CONSTANTES-----------------------------------------*/
#define LED_1 19
#define BT_1 35
#define LED_2 18
#define BT_2 32
#define LED_3 5
#define BT_3 27
#define LED_4 4
#define BT_4 25
#define LED_5 2
#define BT_5 26

bool BT_1_ST =0;
bool BT_2_ST =0;
bool BT_3_ST =0;
bool BT_4_ST =0;
bool BT_5_ST =0;

int nivel = 1100;

//DECLARAÇÃO DE OBJETOS-----------------------------------------------------



/* CONFIGURAÇÕES ---------------------------------------------------------*/
void setup() {

  pinMode(LED_1, OUTPUT);//saida
  pinMode(LED_2, OUTPUT);
  pinMode(LED_3, OUTPUT);
  pinMode(LED_4, OUTPUT);
  pinMode(LED_5, OUTPUT);
  pinMode(BT_1, INPUT);
  pinMode(BT_2, INPUT);
  pinMode(BT_3, INPUT);
  pinMode(BT_4, INPUT);
  pinMode(BT_5, INPUT);


  
}
/* PROGRAMA PRINCIPAL ----------------------------------------------------*/
void loop()
{
  BT_1_ST=digitalRead(BT_1);
  if (BT_1_ST ==1)
  {
    nivel++;
    if (nivel > 1000)
      nivel = 1000;
    delay(5);
  }

 BT_2_ST=digitalRead(BT_2);
  if (BT_2_ST ==1)
  {
    nivel--;
    if (nivel < 0)
      nivel = 0;
    delay(5);
  }


  if(nivel>=0 && nivel<200){
    digitalWrite(LED_1,HIGH);
    digitalWrite (LED_2, LOW);
    digitalWrite (LED_3, LOW);
    digitalWrite (LED_4, LOW);
    digitalWrite (LED_5, LOW);
  }

   else if(nivel>=200 && nivel<400){
    digitalWrite(LED_1,HIGH);
    digitalWrite (LED_2, HIGH);
    digitalWrite (LED_3, LOW);
    digitalWrite (LED_4, LOW);
    digitalWrite (LED_5, LOW);
  }

    else if(nivel>=400 && nivel<600){
    digitalWrite(LED_1,HIGH);
    digitalWrite (LED_2, HIGH);
    digitalWrite (LED_3, HIGH);
    digitalWrite (LED_4, LOW);
    digitalWrite (LED_5, LOW);
  }
  else if(nivel>=600 && nivel<800){
    digitalWrite(LED_1,HIGH);
    digitalWrite (LED_2, HIGH);
    digitalWrite (LED_3, HIGH);
    digitalWrite (LED_4, HIGH);
    digitalWrite (LED_5, LOW);
  }

    else if(nivel>=800 && nivel<1000){
    digitalWrite(LED_1,HIGH);
    digitalWrite (LED_2, HIGH);
    digitalWrite (LED_3, HIGH);
    digitalWrite (LED_4, HIGH);
    digitalWrite (LED_5, HIGH);
  }
  else if(nivel >=1000){
    digitalWrite(LED_1, HIGH);
    delay(30);
    digitalWrite (LED_1, LOW);  
    digitalWrite(LED_2, HIGH);
    delay(40);
    digitalWrite (LED_2, LOW); 
    digitalWrite(LED_3, HIGH);
    delay(60);
    digitalWrite (LED_3, LOW); 
    digitalWrite(LED_4, HIGH);
    delay(80);
    digitalWrite (LED_4, LOW); 
     digitalWrite(LED_5, HIGH);
    delay(120);
    digitalWrite (LED_5, LOW); 
  }
  Serial.println(nivel);
}
