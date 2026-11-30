/*********
Problem 1165
    Número Primo
    Determine se cada inteiro informado e primo.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n, i;

    scanf("%d", &n);

    if (n >= 1 && n <= 100) {
        for(i = 0; i < n; i++){
            int x, j, cont = 0;
            scanf("%d", &x);

            if (x >= 2) {
                for(j = 2; j <= x / j; j++){
                    if(x % j == 0){
                        cont++;
                        break;
                    }
                }
            }
            if(x >= 2 && cont == 0){
                printf("%d eh primo\n", x);
            } else {
                printf("%d nao eh primo\n", x);
            }
        }
    }
    return 0;
}