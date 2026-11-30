/* Esercizio 19.8 — parole in una lista ordinata, senza duplicati, con conteggio */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct NodoP {
    char *parola;
    int conteggio;
    struct NodoP *succ;
} NodoP;

static int aggiungi(NodoP **testa, const char *parola) {
    NodoP **link = testa;
    while (*link != NULL && strcmp((*link)->parola, parola) < 0) {
        link = &(*link)->succ;
    }
    if (*link != NULL && strcmp((*link)->parola, parola) == 0) {
        (*link)->conteggio++;
        return 0;
    }
    NodoP *n = malloc(sizeof *n);
    if (n == NULL) return -1;
    size_t len = strlen(parola) + 1;
    n->parola = malloc(len);
    if (n->parola == NULL) { free(n); return -1; }
    memcpy(n->parola, parola, len);
    n->conteggio = 1;
    n->succ = *link;
    *link = n;
    return 0;
}

int main(void) {
    NodoP *lista = NULL;
    char buf[100];
    while (scanf("%99s", buf) == 1) {
        if (aggiungi(&lista, buf) != 0) {
            fprintf(stderr, "Memoria insufficiente\n");
            break;
        }
    }
    for (NodoP *p = lista; p != NULL; p = p->succ) {
        printf("%-20s %d\n", p->parola, p->conteggio);
    }
    while (lista != NULL) {
        NodoP *s = lista->succ;
        free(lista->parola);
        free(lista);
        lista = s;
    }
    return 0;
}
