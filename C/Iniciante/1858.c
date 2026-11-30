/*********
Problem 1858
    A Resposta de Theon
    Encontre a menor duracao entre os participantes e informe a posicao correspondente.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int minimum = 0;
    int position = 1;
    for (int i = 1; i <= n; i++) {
        int duration;
        if (scanf("%d", &duration) != 1) {
            return 0;
        }
        if (i == 1 || duration < minimum) {
            minimum = duration;
            position = i;
        }
    }

    printf("%d\n", position);

    return 0;
}