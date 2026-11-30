/*********
Problem 1156
    Sequência S II
    Calcule a soma dos 100 termos da serie com numeradores impares e denominadores potencias de 2.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    double sum = 0;
    double numerador = 1, denominador = 1;

    for (int i = 0; i < 100; i++) {
        sum += numerador / denominador;
        numerador += 2;
        denominador *= 2;
    }

    printf("%.2lf\n", sum);

    return 0;
}
