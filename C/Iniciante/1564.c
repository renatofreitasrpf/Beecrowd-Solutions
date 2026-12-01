/*********
Problem 1564
    Vai Ter Copa?
    Para cada valor lido, mostre a mensagem correspondente a zero ou a um valor diferente de zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n;

    while (scanf("%d", &n) != EOF){
        if(n == 0){
            printf("vai ter copa!\n");
        }else{
            printf("vai ter duas!\n");
        }
    }

    return 0;
}
