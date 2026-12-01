/*********
Problem 1071
    Soma de Impares Consecutivos I
    Some os numeros impares estritamente entre os dois inteiros informados.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a, b, menor, maior, soma = 0;
    
    scanf("%d %d", &a, &b);

    menor = (a < b) ? a : b;
    maior = (a > b) ? a : b;
    for (int i = menor + 1; i < maior; i++) {
        if (i % 2 != 0) {
            soma += i;
        }
    }
    
    printf("%d\n", soma);
    
    return 0;
}
