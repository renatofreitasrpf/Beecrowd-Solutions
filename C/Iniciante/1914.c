/*********
Problem 1914
    De Quem é a Vez?
    Determine qual jogador vence cada rodada de par ou impar pela soma dos numeros escolhidos.
By Renato Freitas
**********/
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        char firstName[50], firstChoice[10], secondName[50], secondChoice[10];
        int firstNumber, secondNumber;
        if (scanf("%49s %9s %49s %9s", firstName, firstChoice,
                  secondName, secondChoice) != 4 ||
            scanf("%d %d", &firstNumber, &secondNumber) != 2) {
            return 0;
        }

        int sum = firstNumber + secondNumber;
        int firstWins = (firstChoice[0] == 'P') == (sum % 2 == 0);
        printf("%s\n", firstWins ? firstName : secondName);
    }

    return 0;
}