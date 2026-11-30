/* Esercizio 17.6 — insiemi di numeri da 0 a 63 in un uint64_t */
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint64_t Insieme;

static Insieme ins_aggiungi(Insieme s, unsigned x)     { return s | (UINT64_C(1) << x); }
static Insieme ins_togli(Insieme s, unsigned x)        { return s & ~(UINT64_C(1) << x); }
static bool    ins_contiene(Insieme s, unsigned x)     { return (s >> x) & 1u; }
static Insieme ins_unione(Insieme a, Insieme b)        { return a | b; }
static Insieme ins_intersezione(Insieme a, Insieme b)  { return a & b; }
static Insieme ins_differenza(Insieme a, Insieme b)    { return a & ~b; }

static int ins_cardinalita(Insieme s) {
    int n = 0;
    while (s) { s &= s - 1; n++; }
    return n;
}

static void ins_stampa(const char *nome, Insieme s) {
    printf("%-6s = {", nome);
    bool primo = true;
    for (unsigned x = 0; x < 64; x++) {
        if (ins_contiene(s, x)) {
            printf(primo ? "%u" : ", %u", x);
            primo = false;
        }
    }
    printf("}  (%d elementi)\n", ins_cardinalita(s));
}

int main(void) {
    Insieme pari = 0, primi = 0;
    for (unsigned x = 0; x < 20; x += 2) pari = ins_aggiungi(pari, x);
    unsigned p[] = {2, 3, 5, 7, 11, 13, 17, 19};
    for (int i = 0; i < 8; i++) primi = ins_aggiungi(primi, p[i]);
    ins_stampa("pari", pari);
    ins_stampa("primi", primi);
    ins_stampa("A u B", ins_unione(pari, primi));
    ins_stampa("A n B", ins_intersezione(pari, primi));
    ins_stampa("B - A", ins_differenza(primi, pari));
    ins_stampa("B - 2", ins_togli(primi, 2));
    return 0;
}
