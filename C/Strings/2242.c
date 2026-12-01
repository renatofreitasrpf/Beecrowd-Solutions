/*********
Problem 2242
    Huaauhahhuahau
By Renato Freitas
**********/
#include <stdio.h>

int main()
{
    char word[60], vowels[60];
    int vowelCount = 0;

    if (scanf("%59s", word) != 1) {
        return 0;
    }

    for (int i = 0; word[i] != '\0'; i++) {
        if (word[i] == 'a' || word[i] == 'e' || word[i] == 'i' ||
            word[i] == 'o' || word[i] == 'u') {
            vowels[vowelCount++] = word[i];
        }
    }

    for (int i = 0, j = vowelCount - 1; i < j; i++, j--) {
        if (vowels[i] != vowels[j]) {
            puts("N");
            return 0;
        }
    }

    puts("S");
    return 0;
}