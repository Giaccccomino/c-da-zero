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

int main(void) {
    int a[] = {1, 3, 3, 3, 7, 9, 9, 12};
    size_t n = sizeof a / sizeof a[0];
    int prove[] = {3, 9, 5, 0, 20};
    for (int i = 0; i < 5; i++) {
        size_t p = limite_inferiore(a, n, prove[i]);
        int presente = p < n && a[p] == prove[i];
        printf("%2d: posizione %zu (%s)\n", prove[i], p, presente ? "presente" : "assente");
    }
    return 0;
}
