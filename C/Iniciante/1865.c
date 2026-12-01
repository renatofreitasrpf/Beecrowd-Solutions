/*********
Problem 1865
    Mjölnir
    Para cada nome informado, indique Y se for Thor e N caso contrario.
By Renato Freitas
**********/
#include <stdio.h>
#include <string.h>

int main() {

    int n;
    char name[100];

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%99s %*d", name) != 1) {
            return 0;
        }
        if (strcmp(name, "Thor") == 0) {
            printf("Y\n");
        } else {
            printf("N\n");
        }
    }

    return 0;
}