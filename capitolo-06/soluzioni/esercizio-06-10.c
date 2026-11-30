/* Esercizio 6.10 — contare le parole fino a EOF */
#include <stdio.h>

int main(void) {
    int c;
    int parole = 0;
    int dentro = 0;   /* 1 se siamo all'interno di una parola */
    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\t' || c == '\n') {
            dentro = 0;
        } else if (!dentro) {
            dentro = 1;
            parole++;
        }
    }
    printf("Parole: %d\n", parole);
    return 0;
}
