/*********
Problem 1929
    Triângulo
    Verifique se tres dentre quatro varetas podem formar um triangulo.
By Renato Freitas
**********/
#include <stdio.h>

static int formaTriangulo(int a, int b, int c) {
    return a + b > c && a + c > b && b + c > a;
}

int main() {
    int a, b, c, d;

    if (scanf("%d %d %d %d", &a, &b, &c, &d) != 4) {
        return 0;
    }

    if (formaTriangulo(a, b, c) ||
        formaTriangulo(a, b, d) ||
        formaTriangulo(a, c, d) ||
        formaTriangulo(b, c, d)) {
        printf("S\n");
    } else {
        printf("N\n");
    }

    return 0;
}