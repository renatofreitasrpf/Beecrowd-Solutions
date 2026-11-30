/*********
Problem 1113
    Crescente e Decrescente
    Compare pares de inteiros e indique se estao em ordem crescente ou decrescente; encerre quando forem iguais.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int m, n;

    while (scanf("%d %d", &m, &n) == 2 && m != n) {
        printf("%s\n", m < n ? "Crescente" : "Decrescente");
    }


    return 0;
}