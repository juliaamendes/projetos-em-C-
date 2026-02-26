//--------------------------------INTERNET DAS COISAS - PROFº LUCAS FELFOLDI------------------------------------
/*
AUTOR       : julia mendes
TURMA       : dev 

AULA        : dual core
PROJETO     : 
VERSÃO      : 
DATA        : 26/02/26

COMENTARIOS : 

*/
//_____________________________________________________________________________________________________________


// INCLUI BIBLIOTECAS------------------------------------------------------------------------------------------
#include <Arduino.h>              // Inclui bibliotecas de compatibilidade de funções do Arduino
#include <esp_task_wdt.h> 
#include "BluetoothSerial.h"
      // Biblioteca que permite manipular o watchdog no segundo núcleo
TaskHandle_t Task1;               // Declara tarefa que será executada no segundo núcleo (dual core)

//_____________________________________________________________________________________________________________

// DEFINE PINOS DO HARDWARE------------------------------------------------------------------------------------
//Saidas Digitais (LEDs)
#define LED_1   19
#define LED_2   18
#define LED_3   5
#define LED_4   4
#define LED_5   2

//Entradas Digitais (Botões)
#define BT_1    35
#define BT_2    32
#define BT_3    27
#define BT_4    25
#define BT_5    26

//Entradas Analógicas (Sensores)
#define POT     33
#define LDR     34

//Outras Definções de Hardware


//_____________________________________________________________________________________________________________


//DECLARA VARIÁVEIS E CONSTANTES -----------------------------------------------------------------------------
bool BT_1_ST = 0;
bool BT_2_ST = 0;
bool BT_3_ST = 0;
bool BT_4_ST = 0;
bool BT_5_ST = 0;

int POT_ST = 0;
int LDR_ST = 0;

char comando;

//_____________________________________________________________________________________________________________


// INICIALIZA OBJETOS ----------------------------------------------------------------------------------------

BluetoothSerial SerialBT;

//_____________________________________________________________________________________________________________


// DECLARA FUNÇÕES -------------------------------------------------------------------------------------------
void Task1code(void *pvParameters);
void LE_BLUETOOTH();

//_____________________________________________________________________________________________________________



//CONFIGURAÇÃO DO SISTEMA -------------------------------------------------------------------------------------
void setup() 
{ 

  Serial.begin(9600);
  SerialBT.begin("ANTENINHA");
  Serial.println("Bluetooth começado");
  //Configura LEDS como saídas (OUTPUT)
    pinMode(LED_1, OUTPUT);
    pinMode(LED_2, OUTPUT);
    pinMode(LED_3, OUTPUT);
    pinMode(LED_4, OUTPUT);
    pinMode(LED_5, OUTPUT);

  //Configura BOTÕES como entradas (INPUT)
    pinMode(BT_1, INPUT);
    pinMode(BT_2, INPUT);
    pinMode(BT_3, INPUT);
    pinMode(BT_4, INPUT);
    pinMode(BT_5, INPUT);

    xTaskCreatePinnedToCore(Task1code, "Task1", 10000, NULL, 0, &Task1, 0);
}
//_____________________________________________________________________________________________________________


//LAÇO PRINCIPAL (CORE0) --------------------------------------------------------------------------------------
void loop() 
{
  digitalWrite (LED_1, HIGH);
  delay(1000);
  digitalWrite (LED_1, LOW);
  delay(1000);
}
//_____________________________________________________________________________________________________________


//LAÇO SECUNDÁRIO (CORE1) -------------------------------------------------------------------------------------
void loop_2() 
{
  digitalWrite (LED_2, HIGH);
  delay(1100);
  digitalWrite (LED_2, LOW);
  delay(1100);
}
//_____________________________________________________________________________________________________________





//-----------------------------------------------------------------------------------------------------------------------------------------------------------
// NÃO ALTERAR ESSA FUNÇÃO!
void Task1code(void *pvParameters) 
{
  esp_task_wdt_init(3000, false);
  while (1) 
  {
    loop_2();
  }
}
//-----------------------------------------------------------------------------------------------------------------------------------------------------------