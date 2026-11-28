/*********
Problem 1006
    Média 2
    Calcule a media ponderada de tres notas, com pesos 2, 3 e 5.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    float a,b,c;
    
    scanf("%f %f %f", &a, &b, &c);
    
    printf("MEDIA = %.1f\n", ((a*2)+(b*3)+(c*5))/10);
    
    return 0;
}