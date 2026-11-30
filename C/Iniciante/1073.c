/*********
Problem 1073
    Quadrado de Pares
    Mostre o quadrado de cada numero par de 2 ate o inteiro informado.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a;
    
    scanf("%d", &a);
    
    for (int i = 2; i <= a; i += 2) {
        printf("%d^2 = %d\n", i, i*i);
    }
    
    return 0;
}
