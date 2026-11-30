/* attivita.h — il modello dei dati: le attività e l'elenco che le contiene */
#ifndef ATTIVITA_H
#define ATTIVITA_H

#include <stdbool.h>
#include <stddef.h>

typedef enum {
    PRIORITA_BASSA = 1,
    PRIORITA_MEDIA = 2,
    PRIORITA_ALTA  = 3
} Priorita;

typedef struct {
    int id;              /* identificativo univoco, mai riutilizzato */
    char *testo;         /* descrizione, allocata dinamicamente */
    Priorita priorita;
    int scadenza;        /* data nel formato aaaammgg, 0 = nessuna */
    bool fatta;
} Attivita;

typedef struct {
    Attivita *voci;      /* array dinamico */
    size_t quante;
    size_t capacita;
    int prossimo_id;
} Elenco;

/* Prepara un elenco vuoto. */
void elenco_inizializza(Elenco *e);

/* Libera tutta la memoria dell'elenco e lo lascia vuoto. */
void elenco_libera(Elenco *e);

/* Aggiunge un'attività con un nuovo id (copia il testo).
 * Restituisce l'id assegnato, oppure -1 se manca la memoria. */
int elenco_aggiungi(Elenco *e, const char *testo, Priorita p, int scadenza);

/* Inserisce un'attività con un id già noto (usata dal caricamento).
 * Restituisce false se manca la memoria o l'id è già presente. */
bool elenco_inserisci(Elenco *e, int id, const char *testo, Priorita p,
                      int scadenza, bool fatta);

/* Restituisce l'attività con l'id indicato, o NULL se non esiste. */
Attivita *elenco_trova(Elenco *e, int id);

/* Rimuove l'attività con l'id indicato. Restituisce false se non esiste. */
bool elenco_rimuovi(Elenco *e, int id);

/* Ordina: prima da fare, poi per priorità decrescente, poi per scadenza. */
void elenco_ordina(Elenco *e);

/* Converte "gg/mm/aaaa" nel formato aaaammgg. Restituisce false se non valida. */
bool data_da_stringa(const char *s, int *aaaammgg);

/* Verifica che una data aaaammgg esista nel calendario. */
bool data_valida(int aaaammgg);

/* Converte "bassa", "media", "alta" (o "1", "2", "3"). */
bool priorita_da_stringa(const char *s, Priorita *p);

/* Nome leggibile della priorità. */
const char *priorita_nome(Priorita p);

#endif /* ATTIVITA_H */
