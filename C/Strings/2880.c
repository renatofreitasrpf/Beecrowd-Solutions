/*********
Problem 2880
    Enigma
By Renato Freitas
**********/
#include <stdio.h>
#include <string.h>

int main (){
    char cipher[10500], crib[10500];
    if (scanf("%10499s %10499s", cipher, crib) != 2) {
        return 0;
    }

    size_t cipherLength = strlen(cipher);
    size_t cribLength = strlen(crib);
    int possiblePositions = 0;

    if (cribLength <= cipherLength) {
        int matches = 0;
        for (size_t i = 0; i < cribLength; i++) {
            matches += cipher[i] == crib[i];
        }

        size_t lastStart = cipherLength - cribLength;
        for (size_t start = 0; start <= lastStart; start++) {
            if (matches == 0) {
                possiblePositions++;
            }
            if (start < lastStart) {
                matches -= cipher[start] == crib[0];
                matches += cipher[start + cribLength] == crib[cribLength - 1];
            }
        }
    }

    printf("%d\n", possiblePositions);
    return 0;
}