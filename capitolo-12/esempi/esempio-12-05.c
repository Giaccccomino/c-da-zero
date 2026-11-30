#include <stdio.h>
#include <stdlib.h>

int *filtra_pari(const int *a, size_t n, size_t *quanti) {
    size_t conteggio = 0;
    for (size_t i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            conteggio++;
        }
    }
    *quanti = conteggio;
    if (conteggio == 0) {
        return NULL;
    }
    int *r = malloc(conteggio * sizeof *r);
    if (r == NULL) {
        *quanti = 0;
        return NULL;
    }
    size_t j = 0;
    for (size_t i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            r[j++] = a[i];
        }
    }
    return r;
}

int main(void) {
    int dati[] = {3, 8, 12, 7, 5, 10, 1, 4};
    size_t k;
    int *pari = filtra_pari(dati, 8, &k);
    for (size_t i = 0; i < k; i++) {
        printf("%d ", pari[i]);
    }
    printf("\n");
    free(pari);    // free(NULL) è sicuro anche se non ci sono pari
    return 0;
}
