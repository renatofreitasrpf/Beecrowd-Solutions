/*********
Problem 1072
    Intervalo 2
    Conte quantos valores estao dentro do intervalo fechado de 10 a 20 e quantos estao fora dele.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
 
    int a, valor, dentro = 0;
    
    scanf("%d", &a);

    for (int i = 0; i < a; i++) {
        scanf("%d", &valor);
        if (valor >= 10 && valor <= 20) {
            dentro++;
        }
    }
    
    printf("%d in\n%d out\n", dentro, a-dentro);
    
    return 0;
}
