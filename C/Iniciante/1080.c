/*********
Problem 1080
    Maior e Posição
    Encontre o maior entre 100 inteiros e informe sua posicao na sequencia.
By Renato Freitas
**********/
#include <stdio.h>
#define TAM 100
int main() {
 
    int valor, maior, pos = 1;

    scanf("%d", &maior);
    for (int i = 2; i <= TAM; i++) {
        scanf("%d", &valor);
        if (valor > maior) {
            maior = valor;
            pos = i;
        }
    }
    
    printf("%d\n%d\n", maior, pos);
    
    return 0;
}
