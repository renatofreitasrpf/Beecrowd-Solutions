/*********
Problem 1002
    Área do Círculo
    Calcule a area de um circulo a partir do raio, usando pi = 3.14159.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
 
    double r,area;
    
    scanf("%lf",&r);
    
    area=3.14159*r*r;
    
    printf("A=%.4lf\n",area);

    return 0;
}