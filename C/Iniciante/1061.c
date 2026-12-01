/*********
Problem 1061
    Tempo de um Evento
    Calcule a duracao de um evento entre duas datas, em dias, horas, minutos e segundos.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int diaInicio, horaInicio, minutoInicio, segundoInicio;
    int diaFim, horaFim, minutoFim, segundoFim;
    char marcador[4];
    long long duracao;

    scanf("%3s %d", marcador, &diaInicio);
    scanf("%d : %d : %d", &horaInicio, &minutoInicio, &segundoInicio);
    scanf("%3s %d", marcador, &diaFim);
    scanf("%d : %d : %d", &horaFim, &minutoFim, &segundoFim);

    duracao = (((long long)diaFim - diaInicio) * 24 + horaFim - horaInicio) * 3600
              + (minutoFim - minutoInicio) * 60 + segundoFim - segundoInicio;

    int dias = (int)(duracao / 86400);
    duracao %= 86400;
    int horas = (int)(duracao / 3600);
    duracao %= 3600;
    int minutos = (int)(duracao / 60);
    int segundos = (int)(duracao % 60);

    printf("%d dia(s)\n%d hora(s)\n%d minuto(s)\n%d segundo(s)\n", dias, horas, minutos, segundos);
    
    return 0;
}