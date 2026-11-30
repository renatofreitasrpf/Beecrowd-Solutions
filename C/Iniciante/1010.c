/*********
Problem 1010
    Cálculo Simples
    Calcule o valor a pagar por duas pecas, usando a quantidade e o preco unitario de cada uma.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    int codigo, quantidade;
    double preco, valor = 0;

    for (int i = 0; i < 2; i++) {
        scanf("%d %d %lf", &codigo, &quantidade, &preco);
        valor += quantidade * preco;
    }
    
    printf("VALOR A PAGAR: R$ %.2lf\n", valor);

    return 0;
}