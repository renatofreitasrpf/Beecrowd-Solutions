/*********
Problem 1066
    Pares, Ímpares, Positivos e Negativos
    Conte, entre cinco inteiros, os pares, impares, positivos e negativos.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    
    int valor, contp = 0, conti = 0, contpos = 0, contneg = 0;

    for (int i = 0; i < 5; i++) {
        scanf("%d", &valor);
        if (valor % 2 == 0) {
            contp++;
        } else {
            conti++;
        }
        if (valor > 0) {
            contpos++;
        } else if (valor < 0) {
            contneg++;
        }
    }
    
    printf("%d valor(es) par(es)\n", contp);
    printf("%d valor(es) impar(es)\n", conti);
    printf("%d valor(es) positivo(s)\n", contpos);
    printf("%d valor(es) negativo(s)\n", contneg);
    
    return 0;
}