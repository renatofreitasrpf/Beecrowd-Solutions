/*********
Problem 3170
    Bolinhas de Natal
    Calcule quantas bolinhas faltam para montar os presentes, considerando duas por presente.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int balls, gifts;
    if (scanf("%d %d", &balls, &gifts) != 2) {
        return 0;
    }

    int missing = 2 * gifts - balls;
    if (missing > 0) {
        printf("Faltam %d bolinha(s)\n", missing);
    } else {
        printf("Amelia tem todas bolinhas!\n");
    }

    return 0;
}