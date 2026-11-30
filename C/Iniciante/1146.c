/*********
Problem 1146
    Sequências Crescentes
    Para cada inteiro recebido, imprima a sequencia de 1 ate esse valor; encerre ao receber zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int a;

    while (scanf("%d", &a) == 1 && a != 0) {
        for (int i = 1; i <= a; i++) {
            if (i < a) {
                printf("%d ", i);
            } else {
                printf("%d\n", i);
            }
        }
    }

    return 0;
}