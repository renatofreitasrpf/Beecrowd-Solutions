/*********
Problem 1478
    Matriz Quadrada II
    Gere uma matriz quadrada cujos valores crescem conforme a distancia ate a diagonal principal; encerre com dimensao zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int value = (i > j ? i - j : j - i) + 1;
                printf("%3d%s", value, j == n - 1 ? "\n" : " ");
            }
        }

        printf("\n");
    }

    return 0;
}