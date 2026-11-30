/*********
Problem 1180
    Menor e Posição
    Encontre o menor valor de um vetor e informe sua primeira posicao.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n, menor, pos = 0;
    scanf("%d", &n);

    scanf("%d", &menor);
    for (int i = 1; i < n; i++) {
        int valor;
        scanf("%d", &valor);
        if (valor < menor) {
            menor = valor;
            pos = i;
        }
    }

    printf("Menor valor: %d\nPosicao: %d\n", menor, pos);
    return 0;
}