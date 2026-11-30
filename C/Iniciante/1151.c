/*********
Problem 1151
    Fibonacci Fácil
    Mostre os N primeiros termos da sequencia de Fibonacci.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n, anterior = 0, atual = 1;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", anterior);
        int proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }

    printf("\n");
    return 0;
}