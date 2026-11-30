/* Esercizio 23.6 — una stringa dinamica che non può causare buffer overflow */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef struct {
    char *dati;
    size_t lunghezza;
    size_t capacita;    /* byte allocati, terminatore compreso */
} Stringa;

bool stringa_crea(Stringa *s) {
    s->capacita = 16;
    s->lunghezza = 0;
    s->dati = malloc(s->capacita);
    if (s->dati == NULL) return false;
    s->dati[0] = '\0';
    return true;
}

static bool riserva(Stringa *s, size_t aggiunta) {
    if (aggiunta > SIZE_MAX - s->lunghezza - 1) return false;   /* overflow */
    size_t necessaria = s->lunghezza + aggiunta + 1;
    if (necessaria <= s->capacita) return true;
    size_t nuova = s->capacita;
    while (nuova < necessaria) nuova = nuova > SIZE_MAX / 2 ? necessaria : nuova * 2;
    char *t = realloc(s->dati, nuova);
    if (t == NULL) return false;
    s->dati = t;
    s->capacita = nuova;
    return true;
}

bool stringa_aggiungi(Stringa *s, const char *testo) {
    size_t n = strlen(testo);
    if (!riserva(s, n)) return false;
    memcpy(s->dati + s->lunghezza, testo, n + 1);
    s->lunghezza += n;
    return true;
}

bool stringa_aggiungi_formato(Stringa *s, const char *formato, ...) {
    va_list ap;
    va_start(ap, formato);
    int n = vsnprintf(NULL, 0, formato, ap);     /* calcola soltanto la lunghezza */
    va_end(ap);
    if (n < 0 || !riserva(s, (size_t)n)) return false;
    va_start(ap, formato);
    vsnprintf(s->dati + s->lunghezza, (size_t)n + 1, formato, ap);
    va_end(ap);
    s->lunghezza += (size_t)n;
    return true;
}

const char *stringa_cstr(const Stringa *s) { return s->dati; }

void stringa_distruggi(Stringa *s) {
    free(s->dati);
    s->dati = NULL;
    s->lunghezza = s->capacita = 0;
}

int main(void) {
    Stringa s;
    if (!stringa_crea(&s)) return 1;
    stringa_aggiungi(&s, "Numeri primi:");
    int primi[] = {2, 3, 5, 7, 11, 13};
    for (int i = 0; i < 6; i++) stringa_aggiungi_formato(&s, " %d", primi[i]);
    stringa_aggiungi_formato(&s, " (%zu caratteri finora)", s.lunghezza);
    puts(stringa_cstr(&s));
    stringa_distruggi(&s);
    return 0;
}
