/*********
Problem 1074
    Par ou Ímpar
    Classifique cada inteiro como par ou impar e como positivo ou negativo; para zero, mostre NULL.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int a, valor;
    scanf("%d", &a);

    for (int i = 0; i < a; i++) {
        scanf("%d", &valor);
        if (valor == 0) {
            printf("NULL\n");
        } else {
            printf("%s %s\n", valor % 2 == 0 ? "EVEN" : "ODD",
                   valor > 0 ? "POSITIVE" : "NEGATIVE");
        }
    }
    
    return 0;
}
