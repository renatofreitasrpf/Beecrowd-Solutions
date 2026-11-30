/*********
Problem 1172
    Substituição em Vetor I
    Leia dez valores e substitua cada valor menor ou igual a zero por 1 antes de imprimi-los.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int x[10], i;

    for (i = 0; i < 10; i++) {
        scanf("%d", &x[i]);
        if (x[i] <= 0) {
            x[i] = 1;
        }
        printf("X[%d] = %d\n", i, x[i]);
    }
    return 0;
}