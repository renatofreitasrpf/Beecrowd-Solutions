/*********
Problem 2963
    Bobo da Corte
    Verifique se o primeiro candidato tem votos suficientes para nao ser superado por nenhum concorrente.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    int candidates;
    if (scanf("%d", &candidates) != 1) {
        return 0;
    }

    int firstVotes = 0;
    int largestOpponent = -1;
    for (int i = 0; i < candidates; i++) {
        int votes;
        if (scanf("%d", &votes) != 1) {
            return 0;
        }
        if (i == 0) {
            firstVotes = votes;
        } else{
            if (votes > largestOpponent) {
                largestOpponent = votes;
            }
        }
    }

    puts(firstVotes >= largestOpponent ? "S" : "N");
    return 0;
}
