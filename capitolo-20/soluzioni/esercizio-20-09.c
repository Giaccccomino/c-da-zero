/* Esercizio 20.9 — tabella hash con rimozione e ridimensionamento */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <stdbool.h>

typedef struct Voce {
    char *chiave;
    int valore;
    struct Voce *succ;
} Voce;

typedef struct {
    Voce **caselle;
    size_t num_caselle;
    size_t num_elementi;
} Tabella;

static uint32_t hash(const char *s) {
    uint32_t h = 2166136261u;
    for (; *s; s++) { h ^= (unsigned char)*s; h *= 16777619u; }
    return h;
}

static bool crea(Tabella *t, size_t n) {
    t->caselle = calloc(n, sizeof *t->caselle);
    t->num_caselle = n;
    t->num_elementi = 0;
    return t->caselle != NULL;
}

static bool ridimensiona(Tabella *t) {
    size_t nuove = t->num_caselle * 2;
    Voce **c = calloc(nuove, sizeof *c);
    if (c == NULL) return false;
    for (size_t i = 0; i < t->num_caselle; i++) {
        Voce *v = t->caselle[i];
        while (v != NULL) {                  /* sposta le voci, senza copiarle */
            Voce *succ = v->succ;
            size_t j = hash(v->chiave) % nuove;
            v->succ = c[j];
            c[j] = v;
            v = succ;
        }
    }
    free(t->caselle);
    t->caselle = c;
    t->num_caselle = nuove;
    return true;
}

static Voce **trova(Tabella *t, const char *k) {
    Voce **l = &t->caselle[hash(k) % t->num_caselle];
    while (*l != NULL && strcmp((*l)->chiave, k) != 0) l = &(*l)->succ;
    return l;
}

bool inserisci(Tabella *t, const char *k, int valore) {
    Voce **l = trova(t, k);
    if (*l != NULL) { (*l)->valore = valore; return true; }
    if ((t->num_elementi + 1) * 4 > t->num_caselle * 3) {   /* carico > 0,75 */
        if (!ridimensiona(t)) return false;
        l = trova(t, k);
    }
    Voce *v = malloc(sizeof *v);
    size_t len = strlen(k) + 1;
    char *copia = malloc(len);
    if (v == NULL || copia == NULL) { free(v); free(copia); return false; }
    memcpy(copia, k, len);
    *v = (Voce){copia, valore, NULL};
    *l = v;
    t->num_elementi++;
    return true;
}

bool rimuovi(Tabella *t, const char *k) {
    Voce **l = trova(t, k);
    if (*l == NULL) return false;
    Voce *v = *l;
    *l = v->succ;
    free(v->chiave);
    free(v);
    t->num_elementi--;
    return true;
}

static void distruggi(Tabella *t) {
    for (size_t i = 0; i < t->num_caselle; i++) {
        for (Voce *v = t->caselle[i]; v != NULL; ) {
            Voce *s = v->succ;
            free(v->chiave);
            free(v);
            v = s;
        }
    }
    free(t->caselle);
}

int main(void) {
    Tabella t;
    if (!crea(&t, 8)) return 1;
    char k[32];
    for (int i = 0; i < 100000; i++) {
        snprintf(k, sizeof k, "chiave%d", i);
        if (!inserisci(&t, k, i)) return 1;
    }
    for (int i = 0; i < 100000; i += 2) {
        snprintf(k, sizeof k, "chiave%d", i);
        rimuovi(&t, k);
    }
    Voce *v = *trova(&t, "chiave777");
    printf("elementi: %zu, caselle: %zu, chiave777 -> %d, chiave778 %s\n",
           t.num_elementi, t.num_caselle, v ? v->valore : -1,
           *trova(&t, "chiave778") ? "presente" : "assente");
    distruggi(&t);
    return 0;
}
