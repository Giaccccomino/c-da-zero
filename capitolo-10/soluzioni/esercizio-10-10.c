/* Esercizio 10.10 — il programma corretto.
 * Errori dell'originale:
 * 1. doppio() restituiva l'indirizzo della variabile locale r (puntatore pendente);
 * 2. scanf("%d", n) passava il valore di n invece del suo indirizzo;
 * 3. *p = n scriveva attraverso un puntatore non inizializzato;
 * 4. printf("%d", d) stampava un puntatore con %d invece del valore puntato. */
#include <stdio.h>

int doppio(int x) {
    return x * 2;          /* restituisce il valore, non un indirizzo */
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    int *p = &n;           /* p punta a una variabile che esiste */
    int d = doppio(*p);
    printf("%d\n", d);
    return 0;
}
