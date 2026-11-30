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
    
        int a, k, soma = 0, i;
        
        if (scanf("%d %d", &a, &k) != 2) {
            return 0;
        }
        
        if(a >= 1 && a <= 1000 && k >=1 && k <= a){
            
            int p[a];
            
            for(i = 0; i < a; i++){
                if (scanf("%d", &p[i]) != 1) {
                    return 0;
                }
            }
            
            qsort(p, a, sizeof(p[0]), comparar);
            for (i = 0; i < a; i++) {
                if (p[i] >= p[k - 1]) {
                    soma++;
                }
            }
            
            printf("%d\n", soma);
        }
        
        return 0;
    }
