/*********
Problem 1179
    Preenchimento de Vetor IV
    Separe 15 inteiros em grupos de pares e impares, imprimindo cada grupo quando acumular cinco valores.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int cp = 0, ci = 0;
    int par[5], impar[5];

    for (int i = 0; i < 15; i++) {
        int valor;
        scanf("%d", &valor);
        if (valor % 2 == 0) {
            par[cp] = valor;
            cp++;
            if (cp == 5) {
                for (int j = 0; j < 5; j++) {
                    printf("par[%d] = %d\n", j, par[j]);
                }
                cp = 0;
            }
        } else {
            impar[ci] = valor;
            ci++;
            if (ci == 5) {
                for (int j = 0; j < 5; j++) {
                    printf("impar[%d] = %d\n", j, impar[j]);
                }
                ci = 0;
            }
        }
    }

    for (int i = 0; i < ci; i++) {
        printf("impar[%d] = %d\n", i, impar[i]);
    }

    for (int i = 0; i < cp; i++) {
        printf("par[%d] = %d\n", i, par[i]);
    }


    return 0;
}