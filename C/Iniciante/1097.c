/*********
Problem 1097
    Sequencia IJ 3
    Mostre os pares I e J da sequencia, com I de 1 a 9 em passos de 2 e J variando conforme o padrao.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    
    int i, j, a = 1,b = 7;
    
    for(i = 0; a != 11; i++){
        for(j = 0; j < 3; j++){
            printf("I=%d J=%d\n", a, b);
            b = b - 1;
        }
        b = b + 5;
        a = a + 2;
    }
    
    
    return 0;
}