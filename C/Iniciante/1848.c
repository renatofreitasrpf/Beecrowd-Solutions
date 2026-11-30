/*********
Problem 1848
    Corvo Contador
    Converta os sinais de cada sequencia em valores binarios e some-os ate receber o marcador de fim.
By Renato Freitas
**********/
#include <stdio.h>
#include <string.h>

int main() {

    char str[50];
    int cont = 0, sum = 0;

    while (cont != 3) {
        if (fgets(str, sizeof(str), stdin) == NULL) {
            return 0;
        }
        str[strcspn(str, "\n")] = '\0';
        if (strcmp(str, "caw caw") == 0) {
            printf("%d\n", sum);
            sum = 0;
            cont++;
        } else {
            sum += (str[0] == '*' ? 4 : 0)
                 + (str[1] == '*' ? 2 : 0)
                 + (str[2] == '*' ? 1 : 0);
        }
    }

    return 0;
}