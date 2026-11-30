/*********
Problem 1098
    Sequencia IJ 4
    Gere os pares I e J do padrao definido, incrementando I de 0 a 2 em passos de 0.2.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    for (int i = 0; i <= 20; i += 2) {
        for (int j = 1; j <= 3; j++) {
            int currentJ = i + j * 10;
            if (i % 10 == 0) {
                printf("I=%d J=%d\n", i / 10, currentJ / 10);
            } else {
                printf("I=%.1f J=%.1f\n", i / 10.0, currentJ / 10.0);
            }
        }
    }

    return 0;
}

