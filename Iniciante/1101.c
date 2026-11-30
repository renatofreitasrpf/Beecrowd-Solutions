/*********
Problem 1101
    Sequência de Números e Soma
    Leia pares de inteiros positivos e, para cada par, mostre os valores entre eles e sua soma; encerre ao receber valor nao positivo.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int m, n, i, soma;

    while (scanf("%d %d", &m, &n) == 2 &&
           m > 0 && n > 0) {
        if (m > n) {
            int aux = m;
            m = n;
            n = aux;
        }

        soma = 0;
        for (i = m; i <= n; i++) {
            printf("%d ", i);
            soma += i;
        }
        printf("Sum=%d\n", soma);
    }


    return 0;
}