/*********
Problem 1003
    Soma Simples
    Leia dois numeros inteiros e mostre a soma como SOMA.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a,b, soma;
    
    scanf("%d%d", &a, &b);
    
    soma = a + b;
    
    printf("SOMA = %d\n", soma);
    return 0;
}