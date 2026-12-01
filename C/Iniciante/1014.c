/*********
Problem 1014
    Consumo
    Calcule o consumo medio de combustivel em km/l a partir da distancia e dos litros gastos.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    
    int a;
    double b;
    
    scanf("%d %lf", &a, &b);
    
    printf("%.3lf km/l\n", a/b);
    return 0;
}