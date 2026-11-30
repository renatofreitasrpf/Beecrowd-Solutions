    /*********
    Problem 1789
        A Corrida de Lesmas
        Classifique o nivel da corrida conforme a maior velocidade entre as lesmas.
    By Renato Freitas
    **********/
    #include <stdio.h>

    int main() {

        int l, vi;
    
        while (scanf("%d", &l) == 1) {
            int aux = 0;
            for (int i = 0; i < l; i++) {
                if (scanf("%d", &vi) != 1) {
                return 0;
            }
                if (vi > aux) {
                    aux = vi;
                }
            }
            if (aux < 10) {
                printf("1\n");
            } else if (aux < 20) {
                printf("2\n");
            } else {
                printf("3\n");
            }
        }
        return 0;
    }
