/*********
Problem 1929
    Triângulo
    Verifique se tres dentre quatro varetas podem formar um triangulo.
By Renato Freitas
**********/
#include <stdio.h>

static int formsTriangle(int a, int b, int c) {
    return a + b > c && a + c > b && b + c > a;
}

int main(void) {
    int a, b, c, d;
    if (scanf("%d %d %d %d", &a, &b, &c, &d) != 4) {
        return 0;
    }

    int possible = formsTriangle(a, b, c) ||
                   formsTriangle(a, b, d) ||
                   formsTriangle(a, c, d) ||
                   formsTriangle(b, c, d);
    printf("%c\n", possible ? 'S' : 'N');

    return 0;
}