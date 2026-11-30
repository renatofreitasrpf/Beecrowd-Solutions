/*********
Problem 1017
    Gasto de Combustível
    Calcule o combustivel gasto em uma viagem usando o tempo, a velocidade media e o consumo de 12 km/l.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    
    int a,b;
    double valor;
    
    scanf("%d %d", &a, &b);

    valor = a*b/12.0;
        
    printf("%.3lf\n", valor);
    
    return 0;
}