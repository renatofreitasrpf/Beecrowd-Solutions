/*********
Problem 1042
    Sort Simples
    Mostre tres numeros em ordem crescente e, em seguida, na ordem original.
By Renato Freitas
**********/
#include <stdio.h>
#include <stdlib.h>

static int comparar(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}
 
int main() {
 
    int a[3], b[3], i;
    
    for (i = 0; i < 3; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 0;
        }
        b[i] = a[i];
    }
    
    qsort(a, 3, sizeof(a[0]), comparar);
    
    for(i = 0; i < 3; i++){
        printf("%d\n",a[i]);
    }
    
    printf("\n");
    
    for(i = 0; i < 3; i++){
        printf("%d\n",b[i]);
    }
    return 0;
}