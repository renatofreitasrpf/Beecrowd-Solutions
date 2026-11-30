    /*********
    Problem 2663
        Fase
        Conte quantos competidores avancam, incluindo os empatados com a pontuacao de corte da fase.
    By Renato Freitas
    **********/
    #include <stdio.h>
    #include <stdlib.h>

    static int comparar(const void *a, const void *b) {
        int valorA = *(const int *)a;
        int valorB = *(const int *)b;
        if (valorA < valorB) {
            return 1;
        }
        if (valorA > valorB) {
            return -1;
        }
        return 0;
    }
    
    int main() {
    
        int a, k;
        if (scanf("%d %d", &a, &k) != 2) {
            return 0;
        }

        if (a < 1 || a > 1000 || k < 1 || k > a) {
            return 0;
        }

        int scores[a];
        for (int i = 0; i < a; i++) {
            if (scanf("%d", &scores[i]) != 1) {
                return 0;
            }
        }

        qsort(scores, a, sizeof(scores[0]), comparar);
        int advancing = 0;
        for (int i = 0; i < a && scores[i] >= scores[k - 1]; i++) {
            advancing++;
        }

        printf("%d\n", advancing);
        return 0;
