/* comandi.c — ogni comando è una funzione, registrata in una tabella */
#include "comandi.h"

#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef int (*FunzioneComando)(Elenco *e, int argc, char *argv[], bool *modificato);

typedef struct {
    const char *nome;
    int min_argomenti;          /* argomenti dopo il nome del comando */
    FunzioneComando funzione;
    const char *uso;
    const char *descrizione;
} Comando;

/* ---------- funzioni di supporto ---------- */

static bool leggi_id(const char *s, int *id) {
    char *fine;
    errno = 0;
    long v = strtol(s, &fine, 10);
    if (fine == s || *fine != '\0' || errno == ERANGE || v <= 0 || v > INT_MAX) {
        return false;
    }
    *id = (int)v;
    return true;
}

static int data_di_oggi(void) {
    time_t t = time(NULL);
    struct tm *oggi = localtime(&t);
    if (oggi == NULL) {
        return 0;
    }
    return (oggi->tm_year + 1900) * 10000 + (oggi->tm_mon + 1) * 100 + oggi->tm_mday;
}

static bool contiene_senza_maiuscole(const char *testo, const char *parola) {
    size_t n = strlen(parola);
    if (n == 0) {
        return true;
    }
    for (; *testo != '\0'; testo++) {
        size_t i = 0;
        while (i < n && testo[i] != '\0' &&
               tolower((unsigned char)testo[i]) == tolower((unsigned char)parola[i])) {
            i++;
        }
        if (i == n) {
            return true;
        }
    }
    return false;
}

static void stampa_attivita(const Attivita *a, int oggi) {
    char scadenza[16] = "";
    if (a->scadenza != 0) {
        snprintf(scadenza, sizeof scadenza, "%02d/%02d/%04d",
                 a->scadenza % 100, a->scadenza / 100 % 100, a->scadenza / 10000);
    }
    bool scaduta = !a->fatta && a->scadenza != 0 && a->scadenza < oggi;
    printf("%4d  [%c]  %-5s  %-10s %c %s\n", a->id, a->fatta ? 'x' : ' ',
           priorita_nome(a->priorita), scadenza, scaduta ? '!' : ' ', a->testo);
}

/* ---------- i comandi ---------- */

static int cmd_aggiungi(Elenco *e, int argc, char *argv[], bool *modificato) {
    Priorita priorita = PRIORITA_MEDIA;
    int scadenza = 0;
    const char *testo = NULL;

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-p") == 0 && i + 1 < argc) {
            if (!priorita_da_stringa(argv[++i], &priorita)) {
                fprintf(stderr, "Priorità non valida: '%s' (bassa, media, alta)\n",
                        argv[i]);
                return 1;
            }
        } else if (strcmp(argv[i], "-s") == 0 && i + 1 < argc) {
            if (!data_da_stringa(argv[++i], &scadenza)) {
                fprintf(stderr, "Data non valida: '%s' (formato gg/mm/aaaa)\n", argv[i]);
                return 1;
            }
        } else if (testo == NULL) {
            testo = argv[i];
        } else {
            fprintf(stderr, "Argomento inatteso: '%s' (usa le virgolette per il testo)\n",
                    argv[i]);
            return 1;
        }
    }
    if (testo == NULL || testo[0] == '\0') {
        fprintf(stderr, "Manca il testo dell'attività\n");
        return 1;
    }
    if (strpbrk(testo, "\r\n") != NULL) {
        fprintf(stderr, "Il testo non può contenere a capo\n");
        return 1;
    }
    int id = elenco_aggiungi(e, testo, priorita, scadenza);
    if (id < 0) {
        fprintf(stderr, "Memoria insufficiente\n");
        return 1;
    }
    *modificato = true;
    printf("Aggiunta l'attività %d.\n", id);
    return 0;
}

static int cmd_elenco(Elenco *e, int argc, char *argv[], bool *modificato) {
    (void)modificato;
    bool tutte = argc > 1 && strcmp(argv[1], "tutte") == 0;
    elenco_ordina(e);
    int oggi = data_di_oggi();
    int mostrate = 0;
    for (size_t i = 0; i < e->quante; i++) {
        if (tutte || !e->voci[i].fatta) {
            stampa_attivita(&e->voci[i], oggi);
            mostrate++;
        }
    }
    if (mostrate == 0) {
        printf(tutte ? "Nessuna attività.\n" : "Nessuna attività da fare. Complimenti!\n");
    }
    return 0;
}

static int cmd_fatto(Elenco *e, int argc, char *argv[], bool *modificato) {
    (void)argc;
    int id;
    if (!leggi_id(argv[1], &id)) {
        fprintf(stderr, "Identificativo non valido: '%s'\n", argv[1]);
        return 1;
    }
    Attivita *a = elenco_trova(e, id);
    if (a == NULL) {
        fprintf(stderr, "Nessuna attività con id %d\n", id);
        return 1;
    }
    if (!a->fatta) {
        a->fatta = true;
        *modificato = true;
    }
    printf("Attività %d completata.\n", id);
    return 0;
}

static int cmd_rimuovi(Elenco *e, int argc, char *argv[], bool *modificato) {
    (void)argc;
    int id;
    if (!leggi_id(argv[1], &id)) {
        fprintf(stderr, "Identificativo non valido: '%s'\n", argv[1]);
        return 1;
    }
    if (!elenco_rimuovi(e, id)) {
        fprintf(stderr, "Nessuna attività con id %d\n", id);
        return 1;
    }
    *modificato = true;
    printf("Attività %d rimossa.\n", id);
    return 0;
}

static int cmd_cerca(Elenco *e, int argc, char *argv[], bool *modificato) {
    (void)argc;
    (void)modificato;
    elenco_ordina(e);
    int oggi = data_di_oggi(), trovate = 0;
    for (size_t i = 0; i < e->quante; i++) {
        if (contiene_senza_maiuscole(e->voci[i].testo, argv[1])) {
            stampa_attivita(&e->voci[i], oggi);
            trovate++;
        }
    }
    printf("%d attività trovate.\n", trovate);
    return 0;
}

static int cmd_pulisci(Elenco *e, int argc, char *argv[], bool *modificato) {
    (void)argc;
    (void)argv;
    int rimosse = 0;
    size_t i = 0;
    while (i < e->quante) {
        if (e->voci[i].fatta) {
            elenco_rimuovi(e, e->voci[i].id);   /* sposta indietro le successive */
            rimosse++;
        } else {
            i++;
        }
    }
    if (rimosse > 0) {
        *modificato = true;
    }
    printf("%d attività completate rimosse.\n", rimosse);
    return 0;
}

static int cmd_aiuto(Elenco *e, int argc, char *argv[], bool *modificato);

static const Comando COMANDI[] = {
    {"aggiungi", 1, cmd_aggiungi, "aggiungi \"testo\" [-p priorità] [-s gg/mm/aaaa]",
     "aggiunge un'attività"},
    {"elenco",   0, cmd_elenco,   "elenco [tutte]", "mostra le attività da fare (o tutte)"},
    {"fatto",    1, cmd_fatto,    "fatto ID",       "segna un'attività come completata"},
    {"rimuovi",  1, cmd_rimuovi,  "rimuovi ID",     "elimina un'attività"},
    {"cerca",    1, cmd_cerca,    "cerca PAROLA",   "cerca nel testo delle attività"},
    {"pulisci",  0, cmd_pulisci,  "pulisci",        "elimina le attività completate"},
    {"aiuto",    0, cmd_aiuto,    "aiuto",          "mostra questo messaggio"},
};

enum { NUM_COMANDI = sizeof COMANDI / sizeof COMANDI[0] };

void comandi_aiuto(const char *programma) {
    printf("Uso: %s COMANDO [argomenti]\n\nComandi:\n", programma);
    for (size_t i = 0; i < NUM_COMANDI; i++) {
        printf("  %-48s %s\n", COMANDI[i].uso, COMANDI[i].descrizione);
    }
}

static int cmd_aiuto(Elenco *e, int argc, char *argv[], bool *modificato) {
    (void)e;
    (void)argc;
    (void)argv;
    (void)modificato;
    comandi_aiuto("attivita");
    return 0;
}

int comandi_esegui(Elenco *e, int argc, char *argv[], bool *modificato) {
    if (argc < 1) {
        return cmd_elenco(e, 0, argv, modificato);
    }
    for (size_t i = 0; i < NUM_COMANDI; i++) {
        const Comando *c = &COMANDI[i];
        if (strcmp(argv[0], c->nome) == 0) {
            if (argc - 1 < c->min_argomenti) {
                fprintf(stderr, "Uso: %s\n", c->uso);
                return 1;
            }
            return c->funzione(e, argc, argv, modificato);
        }
    }
    fprintf(stderr, "Comando sconosciuto: '%s'. Scrivi 'aiuto' per l'elenco.\n", argv[0]);
    return 1;
}
