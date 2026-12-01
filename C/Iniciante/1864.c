/*********
Problem 1864
    Nossos Dias Nunca Voltarão
    Imprima os primeiros N caracteres da frase fixa "LIFE IS NOT A PROBLEM TO BE SOLVED".
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int n;
    const char phrase[] = "LIFE IS NOT A PROBLEM TO BE SOLVED";

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    printf("%.*s\n", n, phrase);
    return 0;
}