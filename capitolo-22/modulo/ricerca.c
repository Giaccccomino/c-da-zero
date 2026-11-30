/* ricerca.c — la funzione da testare (dall'esercizio 21.1) */
#include <stdio.h>
#include <stddef.h>

// Restituisce il primo indice i tale che a[i] >= x (n se non esiste).
size_t limite_inferiore(const int *a, size_t n, int x) {
    size_t basso = 0, alto = n;
    while (basso < alto) {
        size_t medio = basso + (alto - basso) / 2;
        if (a[medio] < x) {
            basso = medio + 1;
        } else {
            alto = medio;      // a[medio] >= x: la risposta è medio o prima
        }
    }
    return basso;
}

