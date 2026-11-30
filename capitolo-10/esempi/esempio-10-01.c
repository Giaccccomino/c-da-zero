#include <stdio.h>

int main(void) {
    int eta = 30;
    double altezza = 1.75;
    char iniziale = 'G';

    printf("eta      vale %-6d e si trova all'indirizzo %p\n", eta, (void *)&eta);
    printf("altezza  vale %-6.2f e si trova all'indirizzo %p\n", altezza, (void *)&altezza);
    printf("iniziale vale %-6c e si trova all'indirizzo %p\n", iniziale, (void *)&iniziale);
    return 0;
}
