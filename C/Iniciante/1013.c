/*********
Problem 1013
    O Maior
    Leia tres numeros inteiros e mostre o maior deles.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);
    int maior = (a > b) ? a : b;
    maior = (maior > c) ? maior : c;

    printf("%d eh o maior\n", maior);
 
    return 0;
}