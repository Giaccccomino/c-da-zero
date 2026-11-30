#include <stdio.h>

int somma(int a, int b)    { return a + b; }
int prodotto(int a, int b) { return a * b; }

int main(void) {
    int (*operazione)(int, int);

    operazione = somma;              // il nome di una funzione è il suo indirizzo
    printf("%d\n", operazione(3, 4));   // 7

    operazione = prodotto;
    printf("%d\n", operazione(3, 4));   // 12
    return 0;
}
