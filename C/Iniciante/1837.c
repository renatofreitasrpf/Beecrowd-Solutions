/*********
Problem 1837
    Prefácio
    Calcule o quociente e o resto da divisao euclidiana de dois inteiros, garantindo resto nao negativo.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    long long a, b, q, r;

    if (scanf("%lld %lld", &a, &b) != 2) {
        return 0;
    }

    q = a / b;
    r = a % b;
    if (r < 0) {
        if (b > 0) {
            r += b;
            q--;
        } else {
            r -= b;
            q++;
        }
    }

    printf("%lld %lld\n", q, r);
    return 0;
}