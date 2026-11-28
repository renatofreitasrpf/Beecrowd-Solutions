/*********
Problem 1924
    Vitória e a Indecisão
    Leia as opcoes de curso dos alunos e imprima a decisao final: Ciencia da Computacao.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int n;
    int i;
    char str[100];

    scanf("%d", &n);
    for(i = 0; i < n; i++){
        scanf("%s", str);
    }

    printf("Ciencia da Computacao\n");

    return 0;
}
