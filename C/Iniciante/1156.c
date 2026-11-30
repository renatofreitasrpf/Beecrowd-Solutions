/*********
Problem 1156
    Sequência S II
    Calcule a soma dos 100 termos da serie com numeradores impares e denominadores potencias de 2.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    float i, sum = 0, a = 1, b = 1;

    for(i = 1; i <= 100; i++){
        sum += a/b;
        a += 2;
        b = b*2;
    }

    printf("%.2f\n", sum);

    return 0;
}
