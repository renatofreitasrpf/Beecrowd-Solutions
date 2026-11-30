/*********
Problem 2968
    Hora da Corrida
    Calcule a distancia acumulada nos marcos de 10% a 90% de uma corrida.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    int distance, percentage;
    if (scanf("%d %d", &distance, &percentage) != 2) {
        return 0;
    }

    long long total = (long long)distance * percentage;
    for (int i = 1; i <= 9; i++) {
        long long checkpoint = (total * i + 9) / 10;
        printf("%lld%s", checkpoint, i == 9 ? "\n" : " ");
    }

    return 0;
}
