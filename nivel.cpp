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

// BIBLIOTECAS EXTERNAS---------------------------------------------------
#include <Arduino.h>

//-----------------------------------------------------------------------

// VARIAVEIS E CONSTANTES GLOBAIS -----------------------------------------
#define BT_1 35  // Cria "apelido" para o pino 35
#define LED_1 19 // Cria "apelido" para o pino 19

#define BT_2 32  // Cria "apelido" para o pino 32
#define LED_2 18 // Cria "apelido" para o pino 18

#define BT_3 27 // Cria "apelido" para o pino 27
#define LED_3 5 // Cria "apelido" para o pino 5

#define BT_4 25 // Cria "apelido" para o pino 25
#define LED_4 4 // Cria "apelido" para o pino 4

#define BT_5 26 // Cria "apelido" para o pino 26
#define LED_5 2 // Cria "apelido" para o pino 2

bool BT_1_ST = 0; // Cria variavel de estado lógico do BT_1
bool BT_2_ST = 0; // Cria variavel de estado lógico do BT_2
bool BT_3_ST = 0; // Cria variavel de estado lógico do BT_3
bool BT_4_ST = 0; // Cria variavel de estado lógico do BT_4
bool BT_5_ST = 0; // Cria variavel de estado lógico do BT_5

int nivelAgua = 0;
//-----------------------------------------------------------------------

// DECLARAÇÕES DE FUNÇÕES -----------------------------------------

//-----------------------------------------------------------------------

// DECLARAÇÃO DE OBJETOS -----------------------------------------

//-----------------------------------------------------------------------

// CONFIGURAÇÕES DO SISTEMA-----------------------------------------
void setup()
{
    pinMode(LED_1, OUTPUT); // Informa o ESP32 que o LED_1 é uma SAIDA (OUTPUT)
    pinMode(LED_2, OUTPUT);
    pinMode(LED_3, OUTPUT);
    pinMode(LED_4, OUTPUT);
    pinMode(LED_5, OUTPUT);

    pinMode(BT_1, INPUT); // Informa o ESP32 que o BT_1 é uma ENTRADA (INPUT)
    pinMode(BT_2, INPUT); // Informa o ESP32 que o BT_2 é uma ENTRADA (INPUT)

    Serial.begin(9600);
}
//-----------------------------------------------------------------------

// PROGRAMA PRINCIPAL -----------------------------------------
void loop()
{
    BT_1_ST = digitalRead(BT_1); // Lê entrada digital BT_1 (O BT_1 foi pressionado?)
    BT_2_ST = digitalRead(BT_2);

    // Se o BT_1 foi pressionado...
    if (BT_1_ST == 1)
    {
        nivelAgua++;
        Serial.println(nivelAgua);
    }

    // Se o BT_2 foi pressionado...
    if (BT_2_ST == 1)
    {
        nivelAgua--;
        Serial.println(nivelAgua);
    }

    if (nivelAgua <= 0)
    {
        nivelAgua = 1;
    }

    if (nivelAgua >= 1000)
    {
        nivelAgua = 999;
    }

    if (nivelAgua > 0)
    {
        digitalWrite(LED_1, HIGH);
    }
    else
    {
        digitalWrite(LED_1, LOW);
    }

    if (nivelAgua > 200)
    {
        digitalWrite(LED_2, HIGH);
    }
    else
    {
        digitalWrite(LED_2, LOW);
    }

    if (nivelAgua > 400)
    {
        digitalWrite(LED_3, HIGH);
    }
    else
    {
        digitalWrite(LED_3, LOW);
    }

    if (nivelAgua > 600)
    {
        digitalWrite(LED_4, HIGH);
    }
    else
    {
        digitalWrite(LED_4, LOW);
    }

    if (nivelAgua > 800)
    {
        digitalWrite(LED_5, HIGH);
    }
    else
    {
        digitalWrite(LED_5, LOW);
    }
}
//-----------------------------------------------------------------------
