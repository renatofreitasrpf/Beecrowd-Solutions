/*********
Problem 1051
    Imposto de Renda
    Calcule o imposto de renda devido aplicando as aliquotas progressivas as faixas de salario.
By Renato Freitas
**********/
#include <stdio.h>

int main()
{
    double salario, imposto;

    scanf("%lf", &salario);

    if (salario <= 2000) {
        printf("Isento\n");
    } else {
        if (salario <= 3000)
            imposto = (salario - 2000) * 0.08;
        else if (salario <= 4500)
            imposto = 1000 * 0.08 + (salario - 3000) * 0.18;
        else
            imposto = 1000 * 0.08 + 1500 * 0.18 + (salario - 4500) * 0.28;

        printf("R$ %.2lf\n", imposto);
    }

    return 0;
}
