/*********
Problem 1143
    Quadrado e ao Cubo
    Para cada inteiro de 1 ate N, mostre o numero, seu quadrado e seu cubo.
By Renato Freitas
**********/
#include <stdio.h>

int main(){

    int n, i, j;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    if(n > 1 && n < 1000){
        for(i = 1; i < n+1; i++){
            for(j = 1; j < 4; j++) {
                if(j < 3){
                    printf("%d ", j == 1 ? i : i * i);
                } else{
                    printf("%d\n", i * i * i);
                }
            }
        }
    }

    return 0;
}