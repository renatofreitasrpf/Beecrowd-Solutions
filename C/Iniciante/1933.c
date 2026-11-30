/*********
Problem 1933
    Tri-du
    Compare os valores de duas cartas e mostre o maior.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    int c1, c2;
    if (scanf("%d %d", &c1, &c2) != 2) {
        return 0;
    }

    printf("%d\n", c1 > c2 ? c1 : c2);
    return 0;
}