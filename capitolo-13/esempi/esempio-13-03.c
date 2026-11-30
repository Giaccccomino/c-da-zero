#include <stdio.h>

typedef struct {
    char nome[30];
    int voto;
} Studente;

double media_voti(const Studente s[], int n) {
    if (n == 0) {
        return 0;
    }
    int somma = 0;
    for (int i = 0; i < n; i++) {
        somma += s[i].voto;
    }
    return (double)somma / n;
}

const Studente *migliore(const Studente s[], int n) {
    const Studente *best = NULL;
    for (int i = 0; i < n; i++) {
        if (best == NULL || s[i].voto > best->voto) {
            best = &s[i];
        }
    }
    return best;
}

int main(void) {
    Studente classe[] = {
        {"Alice", 28}, {"Bruno", 24}, {"Chiara", 30}, {"Dario", 22}
    };
    int n = sizeof classe / sizeof classe[0];

    printf("Media: %.2f\n", media_voti(classe, n));
    const Studente *top = migliore(classe, n);
    if (top != NULL) {
        printf("Migliore: %s con %d\n", top->nome, top->voto);
    }
    return 0;
}
