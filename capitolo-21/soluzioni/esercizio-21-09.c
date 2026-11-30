/* Esercizio 21.9 — quickselect: il k-esimo elemento più piccolo, in media O(n) */
#include <stdio.h>
#include <stdlib.h>

static void scambia(int *a, int *b) { int t = *a; *a = *b; *b = t; }

static size_t partiziona(int *a, size_t inizio, size_t fine) {
    scambia(&a[inizio + (fine - inizio) / 2], &a[fine]);
    int pivot = a[fine];
    size_t i = inizio;
    for (size_t j = inizio; j < fine; j++) {
        if (a[j] < pivot) scambia(&a[i++], &a[j]);
    }
    scambia(&a[i], &a[fine]);
    return i;
}

/* k parte da 0; l'array viene riordinato parzialmente */
int quickselect(int *a, size_t n, size_t k) {
    size_t inizio = 0, fine = n - 1;
    for (;;) {
        if (inizio == fine) return a[inizio];
        size_t p = partiziona(a, inizio, fine);
        if (k == p)      return a[p];
        else if (k < p)  fine = p - 1;      /* p > inizio perché k >= inizio */
        else             inizio = p + 1;
    }
}

int main(void) {
    int v[] = {7, 2, 9, 4, 1, 8, 3, 6, 5};
    size_t n = sizeof v / sizeof v[0];
    printf("minimo: %d\n", quickselect(v, n, 0));
    printf("mediana: %d\n", quickselect(v, n, n / 2));
    printf("massimo: %d\n", quickselect(v, n, n - 1));
    return 0;
}
