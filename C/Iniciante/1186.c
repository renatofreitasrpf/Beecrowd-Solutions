/*********
Problem 1186
    Abaixo da Diagonal Secundária
    Calcule a soma ou a media dos elementos abaixo da diagonal secundaria de uma matriz 12 por 12.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int quantidade = 0;
    char operacao;
    double valor, soma = 0;

    scanf(" %c", &operacao);

    for (int i = 0; i < 12; i++) {
        for (int j = 0; j < 12; j++) {
            scanf("%lf", &valor);
            if (i + j > 11) {
                soma += valor;
                quantidade++;
            }
        }
    }

    if (operacao == 'M') {
        soma /= quantidade;
    }

    printf("%.1lf\n", soma);

    return 0;
}
