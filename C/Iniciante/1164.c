/*********
Problem 1164
    Número Perfeito
    Verifique se cada inteiro e igual a soma de seus divisores positivos proprios.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int x;
        long long sum = 0;
        scanf("%d", &x);

        for (int j = 1; j <= x / j; j++) {
            if (x % j == 0) {
                if (j != x) {
                    sum += j;
                }
                int divisor = x / j;
                if (divisor != j && divisor != x) {
                    sum += divisor;
                }
            }
        }

        if (sum == x) {
            printf("%d eh perfeito\n", x);
        } else {
            printf("%d nao eh perfeito\n", x);
        }
    }
    return 0;
}