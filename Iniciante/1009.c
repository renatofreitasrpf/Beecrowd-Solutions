/*********
Problem 1009
    Salário com Bônus
    Calcule o salario total somando o salario fixo e 15% das vendas realizadas.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    
    double n1, n2, salario;
    char nome[100];
    
    if (fgets(nome, sizeof(nome), stdin) == NULL) {
        return 0;
    }
    
    if (scanf("%lf %lf", &n1, &n2) != 2) {
        return 0;
    }
    
    salario = n1+(0.15*n2);
    
    printf("TOTAL = R$ %.2lf\n", salario);
    
    return 0;
}