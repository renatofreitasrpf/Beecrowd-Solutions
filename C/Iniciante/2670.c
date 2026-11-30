/*********
Problem 2670
    Máquina de Café
    Calcule o menor percurso total para atender as pessoas distribuidas pelos tres andares.
By Renato Freitas
**********/
#include <stdio.h>
 
int main() {
    int first, second, third;
    if (scanf("%d %d %d", &first, &second, &third) != 3) {
        return 0;
    }

    int fromFirst = 2 * second + 4 * third;
    int fromSecond = 2 * first + 2 * third;
    int fromThird = 4 * first + 2 * second;
    int minimum = fromFirst;
    if (fromSecond < minimum) minimum = fromSecond;
    if (fromThird < minimum) minimum = fromThird;

    printf("%d\n", minimum);
    return 0;
}