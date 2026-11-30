/*********
Problem 1013
    O Maior
    Leia tres numeros inteiros e mostre o maior deles.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a[3], maior, i;
    
    for(i = 0; i < 3 ; i ++){
        if (scanf("%d", &a[i]) != 1) {
            return 0;
        }
    }
    
    maior = a[0];
    for (i = 1; i < 3; i++) {
        if (a[i] > maior) {
            maior = a[i];
        }
    }
    
    printf("%d eh o maior\n", maior);
 
    return 0;
}