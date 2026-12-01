/*********
Problem 3053
    Jogo Dos Copos
    Acompanhe as trocas entre tres copos e descubra onde fica o copo indicado inicialmente.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int n;
    char initialCup;
    if (scanf("%d %c", &n, &initialCup) != 2) {
        return 0;
    }

    char cups[3] = { 'A', 'B', 'C' };
    for (int i = 0; i < n; i++) {
        int move;
        if (scanf("%d", &move) != 1) {
            return 0;
        }

        int first = move == 1 ? 0 : (move == 2 ? 1 : 0);
        int second = move == 1 ? 1 : (move == 2 ? 2 : 2);
        char temporary = cups[first];
        cups[first] = cups[second];
        cups[second] = temporary;
    }

    for (int i = 0; i < 3; i++) {
        if (cups[i] == initialCup) {
            printf("%c\n", 'A' + i);
            break;
        }
    }
    return 0;
}