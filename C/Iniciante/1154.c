/*********
Problem 1154
    Idades
    Calcule a media das idades positivas lidas ate receber zero.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int a, n = 0;
    double sum = 0;

    while (scanf("%d", &a) == 1 && a > 0) {
        sum += a;
        n++;
    }

    printf("%.2lf\n", sum/n);

    return 0;
}