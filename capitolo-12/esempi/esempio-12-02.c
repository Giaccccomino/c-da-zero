#include <stdio.h>
#include <stdlib.h>

int main(void) {
    size_t capacita = 4;
    size_t quanti = 0;
    double *valori = malloc(capacita * sizeof *valori);
    if (valori == NULL) {
        return 1;
    }

    double x;
    while (scanf("%lf", &x) == 1) {
        if (quanti == capacita) {
            size_t nuova = capacita * 2;
            double *temp = realloc(valori, nuova * sizeof *valori);
            if (temp == NULL) {
                fprintf(stderr, "Memoria insufficiente\n");
                free(valori);
                return 1;
            }
            valori = temp;
            capacita = nuova;
        }
        valori[quanti++] = x;
    }

    double somma = 0;
    for (size_t i = 0; i < quanti; i++) {
        somma += valori[i];
    }
    printf("Letti %zu valori (capacità finale %zu)\n", quanti, capacita);
    if (quanti > 0) {
        printf("Media: %g\n", somma / quanti);
    }
    free(valori);
    return 0;
}
