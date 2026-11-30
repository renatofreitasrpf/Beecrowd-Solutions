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
    return (valorA < valorB) - (valorA > valorB);
}
 
int main() {
 
    int a, k, soma = 0, i, j;
    
    scanf("%d %d", &a, &k);
    
    if(a >= 1 && a <= 1000 && k >=1 && k <= a){
        
        int p[a];
        
        for(i = 0; i < a; i++){
            scanf("%d", &p[i]);
        }
        
        qsort(p, a, sizeof(p[0]), comparar);
        for (i = 0, j = a - 1; i < j; i++, j--) {
            int aux = p[i];
            p[i] = p[j];
            p[j] = aux;
        }
        
        for (i = 0; i < k; i++){
            soma++;
        }
        for(j = k; j < a; j++){
            if(p[k-1] == p[j]){
                soma++;
            }
        }
        
        printf("%d\n", soma);
    }
    
    return 0;
}
