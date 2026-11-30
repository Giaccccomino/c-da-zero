#include <stdio.h>

void dividi(int dividendo, int divisore, int *quoziente, int *resto) {
    *quoziente = dividendo / divisore;
    *resto = dividendo % divisore;
}

int main(void) {
    int q, r;
    dividi(17, 5, &q, &r);
    printf("17 / 5 = %d con resto %d\n", q, r);
    return 0;
}
