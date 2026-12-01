/*********
Problem 1065
    Pares entre Cinco Números
    Conte quantos dos cinco inteiros informados sao pares.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    
    int valor, cont = 0;

    for (int i = 0; i < 5; i++) {
        scanf("%d", &valor);
        if (valor % 2 == 0) {
            cont++;
        }
    }
    
    printf("%d valores pares\n", cont);
    
    return 0;
}