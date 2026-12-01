/*********
Problem 1177
    Preenchimento de Vetor II
    Preencha um vetor de 1000 posicoes repetindo em ciclo os valores de 0 ate N-1.
By Renato Freitas
**********/
#include <stdio.h>

int main()
{
    int n;
    
    scanf("%d", &n);
    
    for (int i = 0; i < 1000; i++) {
        printf("N[%d] = %d\n", i, i % n);
    }
    return 0;
}
