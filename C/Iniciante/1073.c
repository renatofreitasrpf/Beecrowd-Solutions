/*********
Problem 1073
    Quadrado de Pares
    Mostre o quadrado de cada numero par de 2 ate o inteiro informado.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a, i;
    
    scanf("%d", &a);
    
    if(a > 5 && a < 2000){
     
        for(i = 2; i <= a; i++){
            if(i%2 == 0){
                printf("%d^2 = %d\n", i, i*i);        
            }
        }
    }
    
    return 0;
}
