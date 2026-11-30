/* Esercizio 18.9 — dizionario con qsort e bsearch.
 * Uso: ./esercizio-18-09 dizionario.txt < testo.txt */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int cmp_parole(const void *a, const void *b) {
    return strcmp(*(const char *const *)a, *(const char *const *)b);
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Uso: %s dizionario\n", argv[0]);
        return 1;
    }
    FILE *f = fopen(argv[1], "r");
    if (f == NULL) { perror(argv[1]); return 1; }

    size_t n = 0, cap = 256;
    char **parole = malloc(cap * sizeof *parole);
    char buf[100];
    while (parole != NULL && fscanf(f, "%99s", buf) == 1) {
        if (n == cap) {
            char **t = realloc(parole, cap * 2 * sizeof *t);
            if (t == NULL) break;
            parole = t;
            cap *= 2;
        }
        size_t len = strlen(buf) + 1;
        parole[n] = malloc(len);
        if (parole[n] == NULL) break;
        memcpy(parole[n++], buf, len);
    }
    fclose(f);
    if (parole == NULL) return 1;

    qsort(parole, n, sizeof parole[0], cmp_parole);
    while (scanf("%99s", buf) == 1) {
        const char *chiave = buf;
        int presente = bsearch(&chiave, parole, n, sizeof parole[0], cmp_parole) != NULL;
        printf("%-20s %s\n", buf, presente ? "presente" : "NON presente");
    }
    for (size_t i = 0; i < n; i++) free(parole[i]);
    free(parole);
    return 0;
}
