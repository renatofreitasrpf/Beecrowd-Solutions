/*********
Problem 1144
    Sequência Lógica
    Para cada inteiro de 1 ate N, mostre duas linhas com seus valores ao quadrado e ao cubo, seguindo a sequencia definida.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n, i, j;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    if (n > 1 && n < 1000) {
        for (i = 1; i <= n; i++) {
            printf("%d %d %d\n", i, i * i, i * i * i);
            printf("%d %d %d\n", i, i * i + 1, i * i * i + 1);
        }
    }
    return 0;
}