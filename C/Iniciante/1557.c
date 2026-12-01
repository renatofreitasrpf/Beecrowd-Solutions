/*********
Problem 1557
    Matriz Quadrada III
    Gere matrizes quadradas com potencias de 2 em cada linha e coluna, alinhando os valores; encerre com dimensao zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        long long largest = 1;
        long long rowStart = 1;
        int width = 1;

        for (int i = 1; i < 2 * n - 1; i++) {
            largest *= 2;
        }
        for (long long value = largest; value >= 10; value /= 10) {
            width++;
        }

        for (int i = 0; i < n; i++) {
            long long value = rowStart;
            for (int j = 0; j < n; j++) {
                printf("%*lld%s", width, value, j == n - 1 ? "\n" : " ");
                value *= 2;
            }
            rowStart *= 2;
        }
        putchar('\n');
    }

    return 0;
}