/*********
Problem 1178
    Preenchimento de Vetor III
    Preencha 100 posicoes com o valor inicial e suas sucessivas metades.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int i;
    double n;
    
    scanf("%lf", &n);
    
    for(i = 0; i < 100; i++){
        printf("N[%d] = %.4lf\n", i, n);
        n = n/2;
    }
    return 0;
}