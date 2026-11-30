#include <stdio.h>
#include <stdlib.h>

// Legge una riga da f, di qualsiasi lunghezza, senza l'a capo finale.
// Restituisce una stringa allocata dinamicamente (da liberare con free),
// oppure NULL alla fine del file o in caso di errore.
char *leggi_riga_dinamica(FILE *f) {
    size_t capacita = 64, lunghezza = 0;
    char *buf = malloc(capacita);
    if (buf == NULL) {
        return NULL;
    }
    int c;
    while ((c = fgetc(f)) != EOF && c != '\n') {
        if (lunghezza + 1 == capacita) {
            char *temp = realloc(buf, capacita * 2);
            if (temp == NULL) {
                free(buf);
                return NULL;
            }
            buf = temp;
            capacita *= 2;
        }
        buf[lunghezza++] = (char)c;
    }
    if (c == EOF && lunghezza == 0) {
        free(buf);
        return NULL;
    }
    buf[lunghezza] = '\0';
    return buf;
}

int main(void) {
    char *riga;
    int numero = 1;
    while ((riga = leggi_riga_dinamica(stdin)) != NULL) {
        printf("%3d: %s\n", numero++, riga);
        free(riga);
    }
    return 0;
}
