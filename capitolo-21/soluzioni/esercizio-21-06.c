/* Esercizio 21.6 — merge sort su una lista collegata (nessuna memoria aggiuntiva) */
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int valore;
    struct Nodo *succ;
} Nodo;

static Nodo *fondi(Nodo *a, Nodo *b) {
    Nodo *testa = NULL, **link = &testa;
    while (a != NULL && b != NULL) {
        if (a->valore <= b->valore) { *link = a; a = a->succ; }
        else                        { *link = b; b = b->succ; }
        link = &(*link)->succ;
    }
    *link = a != NULL ? a : b;
    return testa;
}

Nodo *merge_sort(Nodo *testa) {
    if (testa == NULL || testa->succ == NULL) return testa;
    /* lepre e tartaruga: lento si ferma sull'ultimo nodo della prima metà */
    Nodo *lento = testa, *veloce = testa->succ;
    while (veloce != NULL && veloce->succ != NULL) {
        lento = lento->succ;
        veloce = veloce->succ->succ;
    }
    Nodo *seconda = lento->succ;
    lento->succ = NULL;           /* spezza la lista in due */
    return fondi(merge_sort(testa), merge_sort(seconda));
}

int main(void) {
    int v[] = {38, 27, 43, 3, 9, 82, 10, 3};
    Nodo *l = NULL;
    for (int i = 7; i >= 0; i--) {
        Nodo *n = malloc(sizeof *n);
        if (n == NULL) return 1;
        n->valore = v[i];
        n->succ = l;
        l = n;
    }
    l = merge_sort(l);
    for (Nodo *p = l; p; p = p->succ) printf("%d ", p->valore);
    printf("\n");
    while (l) { Nodo *s = l->succ; free(l); l = s; }
    return 0;
}
