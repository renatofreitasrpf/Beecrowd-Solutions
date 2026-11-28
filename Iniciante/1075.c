/*********
Problem 1075
    Resto 2
    Mostre os numeros entre 1 e 10000 cujo resto da divisao pelo inteiro informado e 2.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    
    int a, i;
    
    scanf("%d", &a);
    
    for(i = 1; i <= 10000; i++){
        if(i%a == 2){
            printf("%d\n", i);
        }
    }
    
    return 0;
}