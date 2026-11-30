/*********
Problem 1116
    Dividindo X por Y
    Divida X por Y para cada caso e informe quando a divisao for impossivel por divisor zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int a;

    scanf("%d", &a);

    for (int i = 0; i < a; i++) {
        double x, y;
        scanf("%lf %lf", &x, &y);
        if (y != 0) {
            printf("%.1lf\n", x / y);
        } else {
            printf("divisao impossivel\n");
        }
    }

    return 0;
}