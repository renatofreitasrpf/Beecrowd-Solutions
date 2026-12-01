/*********
Problem 1070
    Seis Números Ímpares
    Mostre os seis primeiros numeros impares a partir do inteiro informado, incluindo-o se for impar.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    
    int a;
    
    scanf("%d", &a);
    
    if (a % 2 == 0) {
        a++;
    }
    for (int i = 0; i < 6; i++, a += 2) {
        printf("%d\n", a);
    }
    
    return 0;
}