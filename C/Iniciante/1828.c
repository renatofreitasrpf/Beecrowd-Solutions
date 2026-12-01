/*********
Problem 1828
    Bazinga!
    Determine o vencedor de cada rodada de pedra, papel, tesoura, lagarto e Spock.
By Renato Freitas
**********/
#include <stdio.h>
#include <string.h>

static const char *const moves[] = {
    "lagarto", "pedra", "papel", "tesoura", "Spock"
};
static const int result[5][5] = {
    { 0, 1, -1, 1, -1 },
    { -1, 0, 1, -1, 1 },
    { 1, -1, 0, 1, -1 },
    { -1, 1, -1, 0, 1 },
    { 1, -1, 1, -1, 0 }
};

static int moveIndex(const char *move) {
    for (int i = 0; i < 5; i++) {
        if (strcmp(move, moves[i]) == 0) {
            return i;
        }
    }

    return -1;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    for (int i = 1; i <= t; i++) {
        char first[10], second[10];
        if (scanf("%9s %9s", first, second) != 2) {
            return 0;
        }

        int firstIndex = moveIndex(first);
        int secondIndex = moveIndex(second);
        int outcome = result[firstIndex][secondIndex];

        if (outcome == -1) {
            printf("Caso #%d: Bazinga!\n", i);
        } else if (outcome == 0) {
            printf("Caso #%d: De novo!\n", i);
        } else {
            printf("Caso #%d: Raj trapaceou!\n", i);
        }
    }

    return 0;
}
