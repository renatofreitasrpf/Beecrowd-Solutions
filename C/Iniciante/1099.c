/*********
Problem 1099
    Soma de Ímpares Consecutivos II
    Para cada par de inteiros, some os numeros impares estritamente entre eles.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int a, inicio, fim;
    long long soma;

    scanf("%d", &a);

    for (int caso = 0; caso < a; caso++) {
        scanf("%d %d", &inicio, &fim);
        if (inicio > fim) {
            int aux = inicio;
            inicio = fim;
            fim = aux;
        }

        soma = 0;
        inicio++;
        if (inicio % 2 == 0) {
            inicio++;
        }
        for (int valor = inicio; valor < fim; valor += 2) {
            soma += valor;
        }
        printf("%lld\n", soma);
    }

    return 0;
}