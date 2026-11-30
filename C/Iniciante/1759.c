/*********
Problem 1759
    Ho Ho Ho
    Imprima a saudacao "Ho" N vezes, finalizando com ponto de exclamacao.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n, i;

    scanf("%d", &n);

    for(i = 0; i < n-1; i++){
        printf("Ho ");
    }
    printf("Ho!\n");
    
    return 0;
}