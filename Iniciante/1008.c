/*********
Problem 1008
    Salário
    Leia o numero do funcionario, horas trabalhadas e valor por hora; mostre seu salario.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a, b;
    float c;
    
    scanf("%d %d %f", &a, &b, &c);
    
    printf("NUMBER = %d\nSALARY = U$ %.2f\n", a, b*c);
    
    return 0;
}