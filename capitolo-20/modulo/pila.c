/* pila.c */
#include "pila.h"
#include <stdlib.h>

struct Pila {
    int *dati;
    size_t dimensione;
    size_t capacita;
};

Pila *pila_crea(void) {
    Pila *p = malloc(sizeof *p);
    if (p == NULL) {
        return NULL;
    }
    p->capacita = 8;
    p->dimensione = 0;
    p->dati = malloc(p->capacita * sizeof *p->dati);
    if (p->dati == NULL) {
        free(p);
        return NULL;
    }
    return p;
}

void pila_distruggi(Pila *p) {
    if (p != NULL) {
        free(p->dati);
        free(p);
    }
}

bool pila_push(Pila *p, int valore) {
    if (p->dimensione == p->capacita) {
        size_t nuova = p->capacita * 2;
        int *temp = realloc(p->dati, nuova * sizeof *temp);
        if (temp == NULL) {
            return false;
        }
        p->dati = temp;
        p->capacita = nuova;
    }
    p->dati[p->dimensione++] = valore;
    return true;
}

bool pila_pop(Pila *p, int *valore) {
    if (p->dimensione == 0) {
        return false;
    }
    *valore = p->dati[--p->dimensione];
    return true;
}

bool pila_cima(const Pila *p, int *valore) {
    if (p->dimensione == 0) {
        return false;
    }
    *valore = p->dati[p->dimensione - 1];
    return true;
}

bool pila_vuota(const Pila *p)        { return p->dimensione == 0; }
size_t pila_dimensione(const Pila *p) { return p->dimensione; }
