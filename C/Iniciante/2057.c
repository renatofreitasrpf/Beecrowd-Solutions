/*********
Problem 2057
    Fuso Horário
    Calcule a hora local de chegada considerando a hora de partida, a duracao da viagem e o fuso horario.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int departure, duration, offset;
    if (scanf("%d %d %d", &departure, &duration, &offset) != 3) {
        return 0;
    }

    int arrival = (departure + duration + offset) % 24;
    if (arrival < 0) {
        arrival += 24;
    }
    printf("%d\n", arrival);

    return 0;
}