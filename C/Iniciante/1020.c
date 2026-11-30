/*********
Problem 1020
    Idade em Dias
    Converta uma quantidade de dias em anos, meses e dias, considerando 365 dias por ano e 30 por mes.
By Renato Freitas
**********/
#include <stdio.h>
#include <stdlib.h>

int main(){

   int a, anos, meses, dias;

   scanf("%d", &a);
   
   anos = a / 365;
   a %= 365;
   meses = a / 30;
   dias = a % 30;
   
   printf("%d ano(s)\n%d mes(es)\n%d dia(s)\n", anos, meses, dias);
   
   return 0; 

}