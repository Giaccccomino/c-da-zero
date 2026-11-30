#include <stdio.h>
#include <stddef.h>

// Fa puntare *risultato al primo numero negativo dell'array, o a NULL
void trova_negativo(int a[], int n, int **risultato) {
    *risultato = NULL;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            *risultato = &a[i];
            return;
        }
    }
}

int main(void) {
    int dati[] = {4, 7, -2, 9, -5};
    int *neg;
    trova_negativo(dati, 5, &neg);
    if (neg != NULL) {
        printf("Primo negativo: %d\n", *neg);
    }
    return 0;
}
