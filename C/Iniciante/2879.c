/*********
Problem 2879
    Desvendando Monty Hall
    Conte quantas escolhas de portas sao diferentes da porta 1.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int montyHallWins = 0;
    for (int i = 0; i < n; i++) {
        int door;
        if (scanf("%d", &door) != 1) {
            return 0;
        }
        if (door != 1) {
            montyHallWins++;
        }
    }

    printf("%d\n", montyHallWins);
    return 0;
}
