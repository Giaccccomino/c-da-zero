#include <stdio.h>

int main(void) {
    int n = 482;
    int centinaia = n / 100;
    int decine = n / 10 % 10;
    int unita = n % 10;

    printf("Centinaia: %d\n", centinaia);
    printf("Decine:    %d\n", decine);
    printf("Unità:     %d\n", unita);
    printf("Somma:     %d\n", centinaia + decine + unita);
    return 0;
}
