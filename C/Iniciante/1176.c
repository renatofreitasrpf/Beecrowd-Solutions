/*********
Problem 1176
    Fibonacci em Vetor
    Para cada indice informado, calcule e mostre o termo correspondente da sequencia de Fibonacci.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
 
    int t;
    
    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        int n;
        long long a = 0, b = 1;
        scanf("%d", &n);

        for (int j = 0; j < n; j++) {
            long long proximo = a + b;
            a = b;
            b = proximo;
        }

        printf("Fib(%d) = %lld\n", n, a);
    }
    return 0;
}