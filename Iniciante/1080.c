/*********
Problem 1080
    Maior e Posição
    Encontre o maior entre 100 inteiros e informe sua posicao na sequencia.
By Renato Freitas
**********/
#include <stdio.h>
#define TAM 100
int main() {
 
    int x, i, maior, pos;
    
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    maior = x;
    pos = 1;

    for(i = 2; i <= TAM; i++){
        if (scanf("%d", &x) != 1) {
            return 0;
        }
        if (x > maior) {
            maior = x;
            pos = i;
        }
    }
    
    printf("%d\n%d\n", maior, pos);
    
    return 0;
}
