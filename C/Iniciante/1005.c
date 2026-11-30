/*********
Problem 1005
    Média 1
    Calcule a media ponderada de duas notas, com pesos 3.5 e 7.5.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    double a,b;
    
    scanf("%lf %lf", &a, &b);
    
    printf("MEDIA = %.5lf\n", ((a*3.5)+(b*7.5))/11);
    
    return 0;
}