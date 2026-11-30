/*********
Problem 1847
    Bem-vindos e Bem-vindas ao Inverno!
    Analise a variacao de temperatura em tres dias consecutivos para indicar a tendencia do clima.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int a, b, c;

    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 0;
    }

    int primeiraVariacao = b - a;
    int segundaVariacao = c - b;

    if ((primeiraVariacao > 0 &&
         (segundaVariacao <= 0 || primeiraVariacao > segundaVariacao)) ||
        (primeiraVariacao < 0 &&
         segundaVariacao < 0 &&
         segundaVariacao <= primeiraVariacao) ||
        (primeiraVariacao == 0 && segundaVariacao < 0) ||
        (primeiraVariacao == 0 && segundaVariacao == 0)) {
        printf(":(\n");
    } else {
        printf(":)\n");
    }

    return 0;
}
