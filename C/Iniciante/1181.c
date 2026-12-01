/*********
Problem 1181
    Linha na Matriz
    Calcule a soma ou a media dos valores de uma linha escolhida em uma matriz 12 por 12.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int linha;
    char operacao;
    double valor, soma = 0;

    scanf("%d", &linha);
    scanf(" %c", &operacao);

    for (int i = 0; i < 12; i++) {
        for (int j = 0; j < 12; j++) {
            scanf("%lf", &valor);
            if (i == linha) {
                soma += valor;
            }
        }
    }

    if (operacao == 'M') {
        soma /= 12;
    }

    printf("%.1lf\n", soma);

    return 0;
}