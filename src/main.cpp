#include <Arduino.h>

//==============variaveis===========================

unsigned long tempo = millis();

int primeiroNumero = Serial.parseInt();
int segundoNumero = Serial.parseInt();
// o parseint é receber números inteiros
//enquanto o o Serial.read Lê apenas um byte recebido
const int pinBotaoSomar = 0 ;
bool estadoBotaoAnteriorSomar = digitalRead(pinBotaoSomar);
bool estadoBotaoAtualSomar = true ;

const int pinBotaoSubtrair = 0 ;
bool estadoBotaoAnteriorSubtrair = digitalRead(pinBotaoSubtrair); ;
bool estadoBotaoAtualSubtrair = true ;

const int pinBotaoDividir = 0 ;
bool estadoBotaoAnteriorDividir = digitalRead(pinBotaoDividir) ;
bool estadoBotaoAtualDivir = true;

const int pinBotaoMultiplicar = 0 ;
bool estadoBotaoAnteriorMultiplicar =  digitalRead( pinBotaoMultiplicar);
bool estadoBotaoAtualMultiplicar = true ;

const int pinBotaonumero = [];
bool estadoBotaoAnteriornumero = digitalRead( pinBotaonumero);
bool estadoBotaoAtualnumero= true ;

const int pinBotaoConfirmar = 0 ;
bool estadoBotaoAnteriorConfirmar =  digitalRead( pinBotaoConfirmar);
bool estadoBotaoAtualConfirmar = true ;
//====================FUNCOES======================
void somar ();
void subtrair ();
void dividir ();
void multiplicar (); 
//=================================================
void setup() {
   Serial.begin(9600);
   Serial.print("Escolha o calculo que deseja fazer: ");

   if( estadoBotaoAnteriorSomar != estadoBotaoAtualSomar )
   {
    somar;
   }

   else if (estadoBotaoAnteriorSubtrair != estadoBotaoAtualSubtrair)
   {
    subtrair;
   }

   else if (estadoBotaoAnteriorDividir != estadoBotaoAtualDivir )
   {
    dividir;
   }

   else if (estadoBotaoAnteriorMultiplicar != estadoBotaoAtualMultiplicar )
   {
    multiplicar;
   }

}

void loop() {}
//=================================================
void somar ()
{ 
  Serial.clean();
  Serial.print("escolha o primeiro numero: ");


  if( estadoBotaoAnteriornumero != estadoBotaoAtualnumero)
  {
  primeiroNumero = Serial.parseInt();
  Serial.print(primeiroNumero);
  Serial.clean();
  } 

  Serial.print("escolha o segundo numero: ");
  if( estadoBotaoAnteriornumero != estadoBotaoAtualnumero)
  {
  segundoNumero = Serial.parseInt();
  Serial.print(segundoNumero);
  Serial.clean();
  } 


  return primeiroNumero + segundoNumero;
  Serial.print( primeiroNumero + segundoNumero);
}

void subtrair ()
{
  Serial.clean();
  Serial.print("escolha o primeiro numero: ");

   if( estadoBotaoAnteriornumero != estadoBotaoAtualnumero)
  {
  primeiroNumero = Serial.parseInt();
  Serial.print(primeiroNumero);
  Serial.clean();
  } 

  Serial.print("escolha o segundo numero: ");
  if( estadoBotaoAnteriornumero != estadoBotaoAtualnumero)
  {
  segundoNumero = Serial.parseInt();
  Serial.print(segundoNumero);
  Serial.clean();
  } 

  return primeiroNumero - segundoNumero;
  Serial.print( primeiroNumero - segundoNumero);
}

void dividir ()
{
  Serial.clean();
  Serial.print("escolha o primeiro numero: ");
  
   if( estadoBotaoAnteriornumero != estadoBotaoAtualnumero)
  {
  primeiroNumero = Serial.parseInt();
  Serial.print(primeiroNumero);
  Serial.clean();
  } 

  Serial.print("escolha o segundo numero: ");
  if( estadoBotaoAnteriornumero != estadoBotaoAtualnumero)
  {
  segundoNumero = Serial.parseInt();
  Serial.print(segundoNumero);
  Serial.clean();
  } 


  return primeiroNumero/ segundoNumero;
  Serial.print( primeiroNumero / segundoNumero);
}

void multiplicar ()
{
  Serial.clean();
  Serial.print("escolha o primeiro numero: ");

  if( estadoBotaoAnteriornumero != estadoBotaoAtualnumero)
  {
  primeiroNumero = Serial.parseInt();
  Serial.print(primeiroNumero);
  Serial.clean();
  } 

  Serial.print("escolha o segundo numero: ");
  if( estadoBotaoAnteriornumero != estadoBotaoAtualnumero)
  {
  segundoNumero = Serial.parseInt();
  Serial.print(segundoNumero);
  Serial.clean();
  } 


  return primeiroNumero * segundoNumero;
  Serial.print( primeiroNumero * segundoNumero);
}