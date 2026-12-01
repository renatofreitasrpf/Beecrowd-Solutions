/*********
Problem 1079
    Médias Ponderadas
    Calcule a media ponderada de tres notas, usando os pesos 2, 3 e 5, para cada conjunto informado.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a;
    
    scanf("%d", &a);

    for (int i = 0; i < a; i++) {
        double n1, n2, n3;
        scanf("%lf %lf %lf", &n1, &n2, &n3);
        printf("%.1lf\n", (n1*2 + n2*3 + n3*5) / 10);
    }
    
    return 0;
}
