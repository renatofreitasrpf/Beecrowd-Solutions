/*********
Problem 1929
    Triângulo
    Verifique se tres dentre quatro varetas podem formar um triangulo.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a, b, c, d;
    
    scanf("%d %d %d %d", &a, &b, &c, &d);
    
    if((a+b>c && a+c>b && b+c>a) || (a+b>d && a+d>b && b+d>a) || (a+c>d && a+d>c && c+d>a) || (b+c>d && b+d>c && c+d>b)){
        printf("S\n");
    } else {
       printf("N\n"); 
    }
 
    return 0;
}