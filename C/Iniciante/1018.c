/*********
Problem 1018
    Cédulas
    Decomponha um valor inteiro na menor quantidade de cedulas de 100, 50, 20, 10, 5, 2 e 1 real.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int a, resto;
    const int notas[] = {100, 50, 20, 10, 5, 2, 1};
    
    scanf("%d", &a);
    
    if (0 < a && a < 1000000) {
        printf("%d\n", a);
        resto = a;
        for (int i = 0; i < 7; i++) {
            int quantidade = resto / notas[i];
            resto %= notas[i];
            printf("%d nota(s) de R$ %d,00\n", quantidade, notas[i]);
        }
    }
    
    return 0;
}