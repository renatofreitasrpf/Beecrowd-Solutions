/*********
Problem 1557
    Matriz Quadrada III
    Gere matrizes quadradas com potencias de 2 em cada linha e coluna, alinhando os valores; encerre com dimensao zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int n;
    int i, j, verif;

    do {
        int cont = 1, aux = 1, k = 1;
        if (scanf("%d", &n) != 1) {
            break;
        }
        if (n == 0) break;

        verif = 1;
        for (i = 0; i < n * 2 - 2; i++) {
            verif *= 2;
        }
        while (verif > 9) {
            verif = verif/10;
            k++;
        }

        for (i = 0; i < n; i++) {
            aux = cont;
            for (j = 0; j < n; ++j) {
                if (j == n - 1) {
                    printf("%*d\n",k ,cont);
                } else {
                    printf("%*d ",k , cont);
                }
                cont = cont * 2;
            }
            cont = aux * 2;
        }
        printf("\n");

    } while (n != 0);

    return 0;
}