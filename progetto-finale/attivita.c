/* attivita.c — implementazione del modello dei dati */
#include "attivita.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void elenco_inizializza(Elenco *e) {
    e->voci = NULL;
    e->quante = 0;
    e->capacita = 0;
    e->prossimo_id = 1;
}

void elenco_libera(Elenco *e) {
    for (size_t i = 0; i < e->quante; i++) {
        free(e->voci[i].testo);
    }
    free(e->voci);
    elenco_inizializza(e);
}

static char *duplica(const char *s) {
    size_t n = strlen(s) + 1;
    char *copia = malloc(n);
    if (copia != NULL) {
        memcpy(copia, s, n);
    }
    return copia;
}

static bool garantisci_spazio(Elenco *e) {
    if (e->quante < e->capacita) {
        return true;
    }
    size_t nuova = e->capacita == 0 ? 8 : e->capacita * 2;
    Attivita *temp = realloc(e->voci, nuova * sizeof *temp);
    if (temp == NULL) {
        return false;
    }
    e->voci = temp;
    e->capacita = nuova;
    return true;
}

bool elenco_inserisci(Elenco *e, int id, const char *testo, Priorita p,
                      int scadenza, bool fatta) {
    if (id <= 0 || elenco_trova(e, id) != NULL) {
        return false;
    }
    if (!garantisci_spazio(e)) {
        return false;
    }
    char *copia = duplica(testo);
    if (copia == NULL) {
        return false;
    }
    e->voci[e->quante++] = (Attivita){
        .id = id, .testo = copia, .priorita = p,
        .scadenza = scadenza, .fatta = fatta
    };
    if (id >= e->prossimo_id) {
        e->prossimo_id = id + 1;
    }
    return true;
}

int elenco_aggiungi(Elenco *e, const char *testo, Priorita p, int scadenza) {
    int id = e->prossimo_id;
    return elenco_inserisci(e, id, testo, p, scadenza, false) ? id : -1;
}

Attivita *elenco_trova(Elenco *e, int id) {
    for (size_t i = 0; i < e->quante; i++) {
        if (e->voci[i].id == id) {
            return &e->voci[i];
        }
    }
    return NULL;
}

bool elenco_rimuovi(Elenco *e, int id) {
    Attivita *a = elenco_trova(e, id);
    if (a == NULL) {
        return false;
    }
    free(a->testo);
    size_t indice = (size_t)(a - e->voci);
    memmove(a, a + 1, (e->quante - indice - 1) * sizeof *a);
    e->quante--;
    return true;
}

static int confronta(const void *pa, const void *pb) {
    const Attivita *a = pa, *b = pb;
    if (a->fatta != b->fatta) {
        return a->fatta ? 1 : -1;               /* le fatte in fondo */
    }
    if (a->priorita != b->priorita) {
        return a->priorita > b->priorita ? -1 : 1;
    }
    /* le attività senza scadenza vanno dopo quelle con scadenza */
    int sa = a->scadenza == 0 ? 99999999 : a->scadenza;
    int sb = b->scadenza == 0 ? 99999999 : b->scadenza;
    if (sa != sb) {
        return sa < sb ? -1 : 1;
    }
    return (a->id > b->id) - (a->id < b->id);
}

void elenco_ordina(Elenco *e) {
    if (e->quante > 1) {
        qsort(e->voci, e->quante, sizeof e->voci[0], confronta);
    }
}

static bool bisestile(int anno) {
    return (anno % 4 == 0 && anno % 100 != 0) || anno % 400 == 0;
}

bool data_valida(int d) {
    static const int giorni[] = {31, 28, 31, 30, 31, 30,
                                 31, 31, 30, 31, 30, 31};
    int anno = d / 10000, mese = d / 100 % 100, giorno = d % 100;
    if (anno < 1900 || anno > 9999 || mese < 1 || mese > 12 || giorno < 1) {
        return false;
    }
    int massimo = giorni[mese - 1] + (mese == 2 && bisestile(anno));
    return giorno <= massimo;
}

bool data_da_stringa(const char *s, int *aaaammgg) {
    int g, m, a;
    char extra;
    if (sscanf(s, "%d/%d/%d%c", &g, &m, &a, &extra) != 3) {
        return false;
    }
    if (g < 1 || g > 31 || m < 1 || m > 12 || a < 1900 || a > 9999) {
        return false;
    }
    int d = a * 10000 + m * 100 + g;
    if (!data_valida(d)) {
        return false;
    }
    *aaaammgg = d;
    return true;
}

bool priorita_da_stringa(const char *s, Priorita *p) {
    if (strcmp(s, "bassa") == 0 || strcmp(s, "1") == 0) {
        *p = PRIORITA_BASSA;
    } else if (strcmp(s, "media") == 0 || strcmp(s, "2") == 0) {
        *p = PRIORITA_MEDIA;
    } else if (strcmp(s, "alta") == 0 || strcmp(s, "3") == 0) {
        *p = PRIORITA_ALTA;
    } else {
        return false;
    }
    return true;
}

const char *priorita_nome(Priorita p) {
    switch (p) {
        case PRIORITA_BASSA: return "bassa";
        case PRIORITA_MEDIA: return "media";
        case PRIORITA_ALTA:  return "alta";
    }
    return "?";
}
