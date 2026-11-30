/* Esercizio 20.8 — rimozione da un albero binario di ricerca */
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct NodoA {
    int valore;
    struct NodoA *sinistro, *destro;
} NodoA;

static bool inserisci(NodoA **r, int v) {
    while (*r != NULL) {
        if (v == (*r)->valore) return true;
        r = v < (*r)->valore ? &(*r)->sinistro : &(*r)->destro;
    }
    *r = malloc(sizeof **r);
    if (*r == NULL) return false;
    (*r)->valore = v;
    (*r)->sinistro = (*r)->destro = NULL;
    return true;
}

bool rimuovi(NodoA **r, int v) {
    while (*r != NULL && (*r)->valore != v) {
        r = v < (*r)->valore ? &(*r)->sinistro : &(*r)->destro;
    }
    if (*r == NULL) return false;
    NodoA *n = *r;
    if (n->sinistro != NULL && n->destro != NULL) {
        /* due figli: si copia il successore (minimo del sottoalbero destro)
           e si elimina il nodo del successore, che ha al più un figlio */
        NodoA **s = &n->destro;
        while ((*s)->sinistro != NULL) s = &(*s)->sinistro;
        NodoA *succ = *s;
        n->valore = succ->valore;
        *s = succ->destro;
        free(succ);
    } else {
        /* zero o un figlio: il figlio (o NULL) prende il posto del nodo */
        *r = n->sinistro != NULL ? n->sinistro : n->destro;
        free(n);
    }
    return true;
}

static void visita(const NodoA *n) {
    if (n == NULL) return;
    visita(n->sinistro);
    printf("%d ", n->valore);
    visita(n->destro);
}

static void distruggi(NodoA *n) {
    if (n == NULL) return;
    distruggi(n->sinistro);
    distruggi(n->destro);
    free(n);
}

int main(void) {
    NodoA *radice = NULL;
    int v[] = {50, 30, 70, 20, 40, 60, 80, 45};
    for (int i = 0; i < 8; i++) inserisci(&radice, v[i]);
    rimuovi(&radice, 20);   /* foglia */
    rimuovi(&radice, 40);   /* un figlio */
    rimuovi(&radice, 50);   /* due figli: la radice */
    visita(radice);         /* 30 45 60 70 80 */
    printf("\n");
    distruggi(radice);
    return 0;
}
