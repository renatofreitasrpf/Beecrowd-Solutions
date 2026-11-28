/*********
Problem 1866
    Conta
    Para cada inteiro, imprima 0 se for par ou 1 se for impar.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n;
    int i, s;

    scanf("%d", &n);

    for(i = 0; i < n; i++){
        scanf("%d", &s);
        if(s % 2 == 0){
            printf("0\n");
        } else{
            printf("1\n");
        }
    }

    return 0;
}
