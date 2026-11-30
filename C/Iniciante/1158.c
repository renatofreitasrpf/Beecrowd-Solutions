/*********
Problem 1158
    Soma de Ímpares Consecutivos III
    Para cada par de inteiros, some a quantidade indicada de numeros impares consecutivos a partir do primeiro.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int x, quantidade;
        scanf("%d %d", &x, &quantidade);
        if (x % 2 == 0) {
            x++;
        }
        long long soma = (long long)quantidade * (x + quantidade - 1);
        printf("%lld\n", soma);
    }
    return 0;
}