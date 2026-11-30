/*********
Problem 1019
    Conversão de Tempo
    Converta um tempo total em segundos para horas, minutos e segundos.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    
    int n, h, m, s;
    
    scanf("%d", &n);
    
    h = n/3600;
    n %= 3600;
    m = n/60;
    s = n%60;
    
    printf("%d:%d:%d\n", h, m, s);
    return 0;
}