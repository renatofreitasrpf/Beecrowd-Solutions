/*********
Problem 2235
    Andando no Tempo
    Verifique se entre tres inteiros ha dois iguais ou se um deles e a soma dos outros dois.
By Renato Freitas
**********/
#include <stdio.h>

int main(void) {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 0;
    }

    int possible = a == b || a == c || b == c ||
                   a + b == c || a + c == b || b + c == a;
    printf("%c\n", possible ? 'S' : 'N');
    return 0;
}