/*********
Problem 1160
    Crescimento Populacional
    Para cada caso, estime em quantos anos a populacao menor ultrapassa a maior, usando as taxas anuais informadas.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int t, pa, pb, i;
    double g1, g2;

    if (scanf("%d", &t) != 1) {
        return 0;
    }
    for (i = 0; i < t; i++) {
        if (scanf("%d %d %lf %lf", &pa, &pb, &g1, &g2) != 4) {
            return 0;
        }

        int anos = 0;
        while (pa <= pb && anos <= 100) {
            pa += (int) ((pa * g1) / 100);
            pb += (int) ((pb * g2) / 100);
            anos++;
        }
        if (anos <= 100) {
            printf("%d anos.\n", anos);
        } else {
            printf("Mais de 1 seculo.\n");
        }
    }
    return 0;
}