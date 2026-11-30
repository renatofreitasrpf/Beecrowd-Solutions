/*********
Problem 1182
    Coluna na Matriz
    Calcule a soma ou a media dos elementos de uma coluna escolhida em uma matriz 12 por 12.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int coluna;
    char operacao;
    double valor, soma = 0;

    scanf("%d", &coluna);
    scanf(" %c", &operacao);

    for (int i = 0; i < 12; i++) {
        for (int j = 0; j < 12; j++) {
            scanf("%lf", &valor);
            if (j == coluna) {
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
