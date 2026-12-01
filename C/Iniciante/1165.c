/*********
Problem 1165
    Número Primo
    Determine se cada inteiro informado e primo.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int x, primo = 1;
        scanf("%d", &x);

        if (x < 2) {
            primo = 0;
        } else {
            for (int j = 2; j <= x / j; j++) {
                if (x % j == 0) {
                    primo = 0;
                    break;
                }
            }
        }

        printf("%d %s\n", x, primo ? "eh primo" : "nao eh primo");
    }
    return 0;
}