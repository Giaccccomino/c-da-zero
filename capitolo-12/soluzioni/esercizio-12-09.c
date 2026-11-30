/* Esercizio 12.9 — dividere una stringa in un array dinamico di stringhe */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void libera_parti(char **parti, size_t quanti) {
    if (parti == NULL) return;
    for (size_t i = 0; i < quanti; i++) {
        free(parti[i]);
    }
    free(parti);
}

char **dividi(const char *s, char sep, size_t *quanti) {
    size_t n = 1;
    for (const char *p = s; *p; p++) {
        if (*p == sep) n++;
    }
    char **parti = calloc(n, sizeof *parti);
    if (parti == NULL) {
        return NULL;
    }
    size_t k = 0;
    const char *inizio = s;
    for (;;) {
        const char *fine = strchr(inizio, sep);
        size_t len = fine ? (size_t)(fine - inizio) : strlen(inizio);
        parti[k] = malloc(len + 1);
        if (parti[k] == NULL) {
            libera_parti(parti, k);
            return NULL;
        }
        memcpy(parti[k], inizio, len);
        parti[k][len] = '\0';
        k++;
        if (fine == NULL) break;
        inizio = fine + 1;
    }
    *quanti = k;
    return parti;
}

int main(void) {
    size_t n;
    char **p = dividi("uno,due,,quattro", ',', &n);
    if (p == NULL) return 1;
    for (size_t i = 0; i < n; i++) {
        printf("[%s]\n", p[i]);
    }
    libera_parti(p, n);
    return 0;
}
