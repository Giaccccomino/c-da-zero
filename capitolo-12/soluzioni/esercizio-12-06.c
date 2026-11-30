/* Esercizio 12.6 — parole in un array dinamico che cresce raddoppiando */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    size_t capacita = 4, quante = 0;
    char **parole = malloc(capacita * sizeof *parole);
    if (parole == NULL) {
        return 1;
    }
    char buf[100];
    int errore = 0;
    while (scanf("%99s", buf) == 1) {
        if (quante == capacita) {
            char **temp = realloc(parole, capacita * 2 * sizeof *temp);
            if (temp == NULL) { errore = 1; break; }
            parole = temp;
            capacita *= 2;
        }
        size_t n = strlen(buf) + 1;
        char *copia = malloc(n);
        if (copia == NULL) { errore = 1; break; }
        memcpy(copia, buf, n);
        parole[quante++] = copia;
    }
    for (size_t i = quante; i-- > 0; ) {      /* in ordine inverso */
        printf("%s\n", parole[i]);
    }
    for (size_t i = 0; i < quante; i++) {
        free(parole[i]);
    }
    free(parole);
    if (errore) {
        fprintf(stderr, "Memoria insufficiente\n");
        return 1;
    }
    return 0;
}
