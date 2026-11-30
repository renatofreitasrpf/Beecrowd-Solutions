/*********
Problem 1049
    Animal
    Identifique o animal a partir de tres caracteristicas da classificacao biologica.
By Renato Freitas
**********/
#include <stdio.h>

int main()
{
    char a[20], b[20], c[20];
    
    if (fgets(a, sizeof(a), stdin) == NULL ||
        fgets(b, sizeof(b), stdin) == NULL ||
        fgets(c, sizeof(c), stdin) == NULL) {
        return 0;
    }
    
    char d = a[0];
    char e = b[0];
    char f = c[2];
    
    switch(d){
        case 'v':
            switch(e){
                case 'a':
                    switch(f){
                        case 'r':
                            printf("aguia\n");
                            break;
                        case 'i':
                            printf("pomba\n");
                            break;
                    }
                    break;
                case 'm':
                    switch(f){
                        case 'i':
                            printf("homem\n");
                            break;
                        case 'r':
                            printf("vaca\n");
                            break;
                    }
                    break;
            }
            break;
        case 'i':
            switch(e){
                case 'i':
                    switch(f){
                        case 'm':
                            printf("pulga\n");
                            break;
                        case 'r':
                            printf("lagarta\n");
                            break;
                    }
                    break;
                case 'a':
                    switch(f){
                        case 'm':
                            printf("sanguessuga\n");
                            break;
                        case 'i':
                            printf("minhoca\n");
                            break;
                    }
                    break;
            }
            break;
            
    }
    
    
    return 0;
}
