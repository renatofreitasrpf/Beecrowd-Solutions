/*********
Problem 1115
    Quadrante
    Identifique o quadrante de cada ponto informado e encerre quando alguma coordenada for zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int x, y;

    while (scanf("%d %d", &x, &y) == 2 && x != 0 && y != 0) {
        if (x > 0 && y > 0) {
            printf("primeiro\n");
        } else if (x < 0 && y > 0) {
            printf("segundo\n");
        } else if (x < 0 && y < 0) {
            printf("terceiro\n");
        } else {
            printf("quarto\n");
        }
    }

    return 0;
}