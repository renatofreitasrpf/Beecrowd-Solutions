/*********
Problem 1172
    Substituição em Vetor I
    Leia dez valores e substitua cada valor menor ou igual a zero por 1 antes de imprimi-los.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int x;

    for (int i = 0; i < 10; i++) {
        scanf("%d", &x);
        if (x <= 0) {
            x = 1;
        }
        printf("X[%d] = %d\n", i, x);
    }
    return 0;
}