/*********
Problem 1064
    Positivos e Média
    Conte os valores positivos entre seis numeros e calcule sua media.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    
    double valor, total = 0;
    int cont = 0;

    for (int i = 0; i < 6; i++) {
        scanf("%lf", &valor);
        if (valor > 0) {
            total += valor;
            cont++;
        }
    }

    printf("%d valores positivos\n", cont);
    printf("%.1lf\n", total/cont);
    
   
    return 0;
}