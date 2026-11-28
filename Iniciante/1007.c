/*********
Problem 1007
    Diferença
    Leia quatro inteiros e calcule a diferenca entre A*B e C*D.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a, b, c, d, diferenca;
    
    scanf("%d%d%d%d", &a, &b, &c, &d);
    
    diferenca = a*b-c*d;
    
    printf("DIFERENCA = %d\n", diferenca);
    return 0;
}