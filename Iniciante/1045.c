/*********
Problem 1045
    Tipos de Triângulos
    Classifique os lados informados quanto a existencia, aos angulos e aos lados do triangulo.
By Renato Freitas
**********/
#include <stdio.h>
#include <stdlib.h>

static int comparar(const void *a, const void *b) {
    double x = *(const double *)a;
    double y = *(const double *)b;
    return (x < y) - (x > y);
}
 
int main() {
    
    int i;
    double a[3];
    
    for(i = 0; i < 3; i++){
        if (scanf("%lf", &a[i]) != 1) {
            return 0;
        }
    }
    
    if(a[0] > 0 && a[1] > 0 && a[2] > 0){
        qsort(a, 3, sizeof(a[0]), comparar);
        
        if(a[0] >= a[1] + a[2]){
            printf("NAO FORMA TRIANGULO\n");
            return 0;
        } else if(a[0]*a[0] == a[1]*a[1] + a[2]*a[2]){
            printf("TRIANGULO RETANGULO\n");
        } else if(a[0]*a[0] > a[1]*a[1] + a[2]*a[2]){
            printf("TRIANGULO OBTUSANGULO\n");
        } else if(a[0]*a[0] < a[1]*a[1] + a[2]*a[2]){
            printf("TRIANGULO ACUTANGULO\n");
        }
        
        if(a[0] == a[1] && a[1] == a[2]){
            printf("TRIANGULO EQUILATERO\n");
        } else if(a[0] == a[1] || a[0] == a[2] || a[1] == a[2]){
            printf("TRIANGULO ISOSCELES\n");
        }
        
         
    }
    
    return 0;
}