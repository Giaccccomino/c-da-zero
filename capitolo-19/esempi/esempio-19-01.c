#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int valore;
    struct Nodo *succ;
} Nodo;

void distruggi_lista(Nodo **testa) {
    Nodo *p = *testa;
    while (p != NULL) {
        Nodo *s = p->succ;
        free(p);
        p = s;
    }
    *testa = NULL;
}

Nodo *da_array(const int *a, size_t n) {
    Nodo *testa = NULL;
    Nodo **link = &testa;           // dove agganciare il prossimo nodo
    for (size_t i = 0; i < n; i++) {
        Nodo *nodo = malloc(sizeof *nodo);
        if (nodo == NULL) {
            distruggi_lista(&testa);
            return NULL;
        }
        nodo->valore = a[i];
        nodo->succ = NULL;
        *link = nodo;
        link = &nodo->succ;
    }
    return testa;
}

int main(void) {
    int v[] = {5, 10, 15, 20};
    Nodo *l = da_array(v, 4);
    for (Nodo *p = l; p; p = p->succ) {
        printf("%d ", p->valore);
    }
    printf("\n");
    distruggi_lista(&l);
    return 0;
}
