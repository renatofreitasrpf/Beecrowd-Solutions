/*********
Problem 1060
    Números Positivos
    Conte quantos dos seis valores informados sao positivos.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
 
    int t = 0;
    double valor;

    for (int i = 0; i < 6; i++) {
        scanf("%lf", &valor);
        if (valor > 0) {
            t++;
        }
    }
    
    printf("%d valores positivos\n", t);
    
    return 0;
}
