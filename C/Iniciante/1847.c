/*********
Problem 1847
    Bem-vindos e Bem-vindas ao Inverno!
    Analise a variacao de temperatura em tres dias consecutivos para indicar a tendencia do clima.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int a, b, c;

    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 0;
    }

    if (b > a) {
        if (c > b) {
            printf(":(\n");
        } else {
            printf(":)\n");
        }
    } else if (b < a) {
        if (c < b && b - c < a - b) {
            printf(":)\n");
        } else {
            printf(":(\n");
        }
    } else if (c <= b) {
        printf(":)\n");
    } else {
        printf(":(\n");
    }

    return 0;
}
