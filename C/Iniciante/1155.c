/*********
Problem 1155
    Sequência S
    Calcule a soma da serie 1 + 1/2 + 1/3 + ... + 1/100.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    double sum = 0;

    for (int i = 1; i <= 100; i++) {
        sum += 1.0 / i;
    }

    printf("%.2lf\n", sum);

    return 0;
}