/*********
Problem 1143
    Quadrado e ao Cubo
    Para cada inteiro de 1 ate N, mostre o numero, seu quadrado e seu cubo.
By Renato Freitas
**********/
#include <stdio.h>

int main(){

    int n;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        printf("%d %d %d\n", i, i * i, i * i * i);
    }

    return 0;
}