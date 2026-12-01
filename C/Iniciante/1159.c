/*********
Problem 1159
    Soma de Pares Consecutivos
    Some cinco numeros pares consecutivos a partir do valor informado; encerre ao receber zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int a;

    while (scanf("%d", &a) == 1 && a != 0) {
        if (a % 2 != 0) {
            a++;
        }
        int soma = 5 * a + 20;
        printf("%d\n", soma);
    }

    return 0;
}