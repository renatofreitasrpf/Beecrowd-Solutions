/*********
Problem 1067
    Números Ímpares
    Mostre todos os numeros impares de 1 ate o limite inteiro informado.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    
    int a;
    
    scanf("%d", &a);
    
    for (int i = 1; i <= a; i += 2) {
        printf("%d\n", i);
    }
    
    return 0;
}