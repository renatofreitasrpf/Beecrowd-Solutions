/*********
Problem 1021
    Notas e Moedas
    Decomponha um valor monetario na menor quantidade de notas e moedas brasileiras.
By Renato Freitas
**********/
#include <stdio.h>

int main(){
    double valor;
    const int valores[] = {10000, 5000, 2000, 1000, 500, 200,
                           100, 50, 25, 10, 5, 1};
    const char *notas[] = {"100.00", "50.00", "20.00", "10.00", "5.00", "2.00"};
    const char *moedas[] = {"1.00", "0.50", "0.25", "0.10", "0.05", "0.01"};

    scanf("%lf", &valor);
    int centavos = (int)(valor * 100.0 + 0.5);

    printf("NOTAS:\n");
    for (int i = 0; i < 6; i++) {
        printf("%d nota(s) de R$ %s\n", centavos / valores[i], notas[i]);
        centavos %= valores[i];
    }

    printf("MOEDAS:\n");
    for (int i = 6; i < 12; i++) {
        printf("%d moeda(s) de R$ %s\n", centavos / valores[i], moedas[i-6]);
        centavos %= valores[i];
    }

    return 0;
}