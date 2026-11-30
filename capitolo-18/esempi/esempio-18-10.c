#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nome[20];
    char cognome[20];
    double media;
} Studente;

static int per_cognome_nome(const void *pa, const void *pb) {
    const Studente *a = pa, *b = pb;
    int c = strcmp(a->cognome, b->cognome);
    return c != 0 ? c : strcmp(a->nome, b->nome);
}

static int per_media_desc(const void *pa, const void *pb) {
    const Studente *a = pa, *b = pb;
    if (a->media != b->media) {
        return a->media < b->media ? 1 : -1;
    }
    return per_cognome_nome(pa, pb);
}

static void stampa(const Studente *s, size_t n) {
    for (size_t i = 0; i < n; i++) {
        printf("%-10s %-10s %5.2f\n", s[i].cognome, s[i].nome, s[i].media);
    }
    printf("\n");
}

int main(void) {
    Studente s[] = {
        {"Luca", "Rossi", 27.5}, {"Anna", "Bianchi", 29.0},
        {"Marco", "Rossi", 27.5}, {"Sara", "Verdi", 25.0}
    };
    size_t n = sizeof s / sizeof s[0];
    qsort(s, n, sizeof s[0], per_cognome_nome);
    stampa(s, n);
    qsort(s, n, sizeof s[0], per_media_desc);
    stampa(s, n);
    return 0;
}
