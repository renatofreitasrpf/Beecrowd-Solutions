/*********
Problem 1160
    Crescimento Populacional
    Para cada caso, estime em quantos anos a populacao menor ultrapassa a maior, usando as taxas anuais informadas.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int t;
    long long pa, pb;
    int cont;
    double g1, g2;

    scanf("%d", &t);
    for (int i = 0; i < t; i++) {
        scanf("%lld %lld %lf %lf", &pa, &pb, &g1, &g2);
        cont = 0;
        while (pa <= pb && cont < 101) {
            pa += (long long)(pa * g1 / 100);
            pb += (long long)(pb * g2 / 100);
            cont++;
        }
        if (cont <= 100) {
            printf("%d anos.\n", cont);
        } else {
            printf("Mais de 1 seculo.\n");
        }
    }
    return 0;
}