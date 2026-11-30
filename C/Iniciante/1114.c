/*********
Problem 1114
    Senha Fixa
    Solicite senhas ate receber 2002, informando se cada tentativa e invalida ou permite o acesso.
By Renato Freitas
**********/
#include <stdio.h>

int main() {

    int pass;

    do{

        scanf("%d", &pass);

        if(pass != 2002){
            printf("Senha Invalida\n");
        }
        
    } while (pass != 2002);

    printf("Acesso Permitido\n");

    return 0;
}