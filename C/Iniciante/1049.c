/*********
Problem 1049
    Animal
    Identifique o animal a partir de tres caracteristicas da classificacao biologica.
By Renato Freitas
**********/
#include <stdio.h>
#include <string.h>

int main()
{
    char classe[20], tipo[20], alimentacao[20];

    scanf("%s %s %s", classe, tipo, alimentacao);

    if (strcmp(classe, "vertebrado") == 0) {
        if (strcmp(tipo, "ave") == 0)
            printf(strcmp(alimentacao, "carnivoro") == 0 ? "aguia\n" : "pomba\n");
        else
            printf(strcmp(alimentacao, "onivoro") == 0 ? "homem\n" : "vaca\n");
    } else if (strcmp(classe, "invertebrado") == 0) {
        if (strcmp(tipo, "inseto") == 0)
            printf(strcmp(alimentacao, "hematofago") == 0 ? "pulga\n" : "lagarta\n");
        else
            printf(strcmp(alimentacao, "hematofago") == 0 ? "sanguessuga\n" : "minhoca\n");
    }

    return 0;
}
