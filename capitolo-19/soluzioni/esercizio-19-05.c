/* Esercizio 19.5 — rimuovere tutte le occorrenze con il puntatore a puntatore */
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int valore;
    struct Nodo *succ;
} Nodo;

static void inserisci_in_testa(Nodo **testa, int v) {
    Nodo *n = malloc(sizeof *n);
    if (n == NULL) exit(EXIT_FAILURE);
    n->valore = v;
    n->succ = *testa;
    *testa = n;
}

void rimuovi_tutti(Nodo **testa, int valore) {
    Nodo **link = testa;
    while (*link != NULL) {
        if ((*link)->valore == valore) {
            Nodo *da_eliminare = *link;
            *link = da_eliminare->succ;   /* non avanziamo: *link è già il successivo */
            free(da_eliminare);
        } else {
            link = &(*link)->succ;
        }
    }
}

int main(void) {
    Nodo *l = NULL;
    int v[] = {3, 7, 3, 3, 1, 3, 9, 3};
    for (int i = 7; i >= 0; i--) inserisci_in_testa(&l, v[i]);
    rimuovi_tutti(&l, 3);
    for (Nodo *p = l; p != NULL; p = p->succ) printf("%d ", p->valore);   /* 7 1 9 */
    printf("\n");
    while (l != NULL) { Nodo *s = l->succ; free(l); l = s; }
    return 0;
}
