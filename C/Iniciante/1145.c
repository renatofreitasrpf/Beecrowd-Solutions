/*********
Problem 1145
    Sequência Lógica 2
    Imprima os inteiros de 1 a Y em linhas com X valores por linha.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int x, y;

    scanf("%d %d", &x, &y);

    for (int i = 1; i <= y; i++) {
        if (i % x == 0 || i == y) {
            printf("%d\n", i);
        } else {
            printf("%d ", i);
        }
    }

    return 0;
}