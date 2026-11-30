/*********
Problem 1157
    Divisores I
    Mostre todos os divisores positivos do inteiro informado.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int a, i;

    scanf("%d", &a);

    for(i = 1; i <= a; i ++){
        if(a%i == 0) {
            printf("%d\n", i);
        }
    }
    return 0;
}