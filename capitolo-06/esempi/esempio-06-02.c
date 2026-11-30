#include <stdio.h>

int main(void) {
    int numero;
    int somma = 0;
    int conteggio = 0;

    printf("Inserisci dei numeri (0 per terminare):\n");
    while (scanf("%d", &numero) == 1 && numero != 0) {
        somma += numero;
        conteggio++;
    }

    printf("Hai inserito %d numeri, la somma è %d\n", conteggio, somma);
    if (conteggio > 0) {
        printf("La media è %.2f\n", (double)somma / conteggio);
    }
    return 0;
}
