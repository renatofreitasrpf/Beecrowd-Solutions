/*********
Problem 1015
    Distância Entre Dois Pontos
    Calcule a distancia entre dois pontos em um plano cartesiano.
By Renato Freitas
**********/
#include <stdio.h>
#include <math.h>
 
int main() {
    
    double x, y, a, b, resultado;
    
    scanf("%lf %lf %lf %lf", &x, &y, &a, &b);
    
    resultado = sqrt((a-x)*(a-x)+(b-y)*(b-y));
    
    printf("%.4lf\n", resultado);
    return 0;
}