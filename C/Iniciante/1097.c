/*********
Problem 1097
    Sequencia IJ 3
    Mostre os pares I e J da sequencia, com I de 1 a 9 em passos de 2 e J variando conforme o padrao.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {

    for (int i = 1; i <= 9; i += 2) {
        int primeiroJ = i + 6;
        for (int j = primeiroJ; j >= primeiroJ - 2; j--) {
            printf("I=%d J=%d\n", i, j);
        }
    }
    
    
    return 0;
}