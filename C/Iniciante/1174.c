/*********
Problem 1174
    Seleçao em Vetor I
    Leia 100 valores e mostre aqueles que forem menores ou iguais a 10, com suas posicoes.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    double valor;

    for (int i = 0; i < 100; i++) {
        scanf("%lf", &valor);
        if (valor <= 10) {
            printf("A[%d] = %.1lf\n", i, valor);
        }
    }
    return 0;
}