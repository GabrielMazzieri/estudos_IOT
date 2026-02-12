/*
Projeto 1: Lê Botão
Autor: Gabriel Nogueira Mazzieri
Data: 12/02/2026
Versão: 1.0
Observações: Este programa faz leitura de uma entrada digital (Botão) 
e liga um LED correspondente.

Hardware:
BT_1 -> 35
LED_1 -> 19
*/

//BIBLIOTECAS EXTERNAS---------------------------------------------------
#include <Arduino.h>

//-----------------------------------------------------------------------

//VARIAVEIS E CONSTANTES GLOBAIS -----------------------------------------
#define BT_1 35   //Cria "apelido" para o pino 35
#define LED_1 19  //Cria "apelido" para o pino 19

#define BT_2 32   //Cria "apelido" para o pino 32
#define LED_2 18  //Cria "apelido" para o pino 18

#define BT_3 27   //Cria "apelido" para o pino 27
#define LED_3 5  //Cria "apelido" para o pino 5

#define BT_4 25   //Cria "apelido" para o pino 25
#define LED_4 4  //Cria "apelido" para o pino 4

#define BT_5 26   //Cria "apelido" para o pino 26
#define LED_5 2  //Cria "apelido" para o pino 2

bool BT_1_ST = 0;  //Cria variavel de estado lógico do BT_1
bool BT_2_ST = 0;  //Cria variavel de estado lógico do BT_2
bool BT_3_ST = 0;  //Cria variavel de estado lógico do BT_3
bool BT_4_ST = 0;  //Cria variavel de estado lógico do BT_4
bool BT_5_ST = 0;  //Cria variavel de estado lógico do BT_5
//-----------------------------------------------------------------------

//DECLARAÇÕES DE FUNÇÕES -----------------------------------------

//-----------------------------------------------------------------------

//DECLARAÇÃO DE OBJETOS -----------------------------------------

//-----------------------------------------------------------------------

//CONFIGURAÇÕES DO SISTEMA-----------------------------------------
void setup() {
  pinMode(LED_1, OUTPUT);   //Informa o ESP32 que o LED_1 é uma SAIDA (OUTPUT)
  pinMode(BT_1, INPUT);     //Informa o ESP32 que o BT_1 é uma ENTRADA (INPUT)

  pinMode(LED_2, OUTPUT);   //Informa o ESP32 que o LED_2 é uma SAIDA (OUTPUT)
  pinMode(BT_2, INPUT);     //Informa o ESP32 que o BT_2 é uma ENTRADA (INPUT)

  pinMode(LED_3, OUTPUT);   //Informa o ESP32 que o LED_3 é uma SAIDA (OUTPUT)
  pinMode(BT_3, INPUT);     //Informa o ESP32 que o BT_3 é uma ENTRADA (INPUT)

  pinMode(LED_4, OUTPUT);   //Informa o ESP32 que o LED_4 é uma SAIDA (OUTPUT)
  pinMode(BT_4, INPUT);     //Informa o ESP32 que o BT_4 é uma ENTRADA (INPUT)

  pinMode(LED_5, OUTPUT);   //Informa o ESP32 que o LED_5 é uma SAIDA (OUTPUT)
  pinMode(BT_5, INPUT);     //Informa o ESP32 que o BT_5 é uma ENTRADA (INPUT)
}
//-----------------------------------------------------------------------

//PROGRAMA PRINCIPAL -----------------------------------------
void loop() {
BT_1_ST = digitalRead(BT_1); //Lê entrada digital BT_1 (O BT_1 foi pressionado?)
BT_2_ST = digitalRead(BT_2);
BT_3_ST = digitalRead(BT_3);
BT_4_ST = digitalRead(BT_4);
BT_5_ST = digitalRead(BT_5);

// Se o BT_1 foi pressionado...
if (BT_1_ST == 1)
{
  digitalWrite(LED_1, HIGH); // Liga (HIGH) LED_1
}

// Se o BT_1 não foi pressionado...
else
{
  digitalWrite(LED_1, LOW);
}

// Se o BT_2 foi pressionado...
if (BT_2_ST == 1)
{
  digitalWrite(LED_2, HIGH); // Liga (HIGH) LED_2
}

// Se o BT_2 não foi pressionado...
else
{
  digitalWrite(LED_2, LOW);
}

// Se o BT_3 foi pressionado...
if (BT_3_ST == 1)
{
  digitalWrite(LED_3, HIGH); // Liga (HIGH) LED_3
}

// Se o BT_3 não foi pressionado...
else
{
  digitalWrite(LED_3, LOW);
}

// Se o BT_4 foi pressionado...
if (BT_4_ST == 1)
{
  digitalWrite(LED_4, HIGH); // Liga (HIGH) LED_4
}

// Se o BT_4 não foi pressionado...
else
{
  digitalWrite(LED_4, LOW);
}

// Se o BT_5 foi pressionado...
if (BT_5_ST == 1)
{
  digitalWrite(LED_5, HIGH); // Liga (HIGH) LED_5
}

// Se o BT_5 não foi pressionado...
else
{
  digitalWrite(LED_5, LOW);
}

if (BT_5_ST == 1 && BT_1_ST == 1)
{
  digitalWrite(LED_1, HIGH);
  digitalWrite(LED_2, HIGH);
  digitalWrite(LED_3, HIGH);
  digitalWrite(LED_4, HIGH);
  digitalWrite(LED_5, HIGH);
} else{
  digitalWrite(LED_1, LOW);
  digitalWrite(LED_2, LOW);
  digitalWrite(LED_3, LOW);
  digitalWrite(LED_4, LOW);
  digitalWrite(LED_5, LOW);
}


}
//-----------------------------------------------------------------------
