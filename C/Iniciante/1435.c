/*********
Problem 1435
    Matriz Quadrada I
    Gere uma matriz quadrada em camadas concentricas, preenchidas com valores crescentes, ate receber dimensao zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int n;
    while (scanf("%d", &n) == 1 && n != 0) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int layer = i;
                if (j < layer) layer = j;
                if (n - 1 - i < layer) layer = n - 1 - i;
                if (n - 1 - j < layer) layer = n - 1 - j;

                if (j > 0) {
                    putchar(' ');
                }
                printf("%3d", layer + 1);
            }
            putchar('\n');
        }
        putchar('\n');
    }

    return 0;
}