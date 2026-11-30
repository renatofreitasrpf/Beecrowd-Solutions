/*********
Problem 1187
    Área Superior
    Calcule a soma ou a media da regiao superior entre as diagonais de uma matriz 12 por 12.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    double soma = 0, valor;
    char operacao;
    int quantidade = 0;

    scanf(" %c", &operacao);

    for (int i = 0; i < 12; i++) {
        for (int j = 0; j < 12; j++) {
            scanf("%lf", &valor);
            if (i + j < 11 && j > i) {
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