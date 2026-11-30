/*********
Problem 2880
    Enigma
By Renato Freitas
**********/
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

unsigned short enigma(char *, char *);

int main (){

	char crib[10500];
	char cifra[10500];

	scanf("%s %s", cifra, crib);

	printf("%hu\n", enigma(cifra, crib));
	return 0;

}

unsigned short enigma(char *cifra, char *crib){

	size_t i, j, k;
	size_t limite;
	size_t cifraLen = strlen(cifra);
	size_t cribLen = strlen(crib);
	unsigned short qtsPosicoesPossiveis;

	qtsPosicoesPossiveis = 0;
	if (cribLen > cifraLen)
		return 0;

	limite = cifraLen - cribLen;
	for (k = 0; k <= limite; k++){
		bool igualdades = false;
		for (i = k, j = 0; j < cribLen; i++, j++){
			if (cifra[i] == crib[j]){
				igualdades = true;
				break;
			}
		}
		if (!igualdades)
			qtsPosicoesPossiveis++;
	}
	return qtsPosicoesPossiveis;

}