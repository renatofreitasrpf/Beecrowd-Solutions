/*********
Problem 1541
    Construindo Casas
    Calcule o lado de um terreno quadrado equivalente a uma area retangular ajustada pelo percentual informado.
By Renato Freitas
**********/
#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;

    while (scanf("%d", &a) == 1 && a != 0) {
        scanf("%d %d", &b, &c);
        printf("%d\n", (int)sqrt((100.0 * a * b) / c));
    }

    return 0;
}