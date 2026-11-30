/* archivio.c — formato del file: una riga per attività,
 * con i campi separati da '|':   id|fatta|priorità|scadenza|testo
 * Il testo è l'ultimo campo, quindi può contenere anche il carattere '|'. */
#include "archivio.h"

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { MAX_RIGA = 2048 };

static bool analizza_riga(char *riga, Elenco *e, bool *memoria_esaurita) {
    int id, fatta, priorita, scadenza, letti = 0;
    if (sscanf(riga, "%d|%d|%d|%d|%n", &id, &fatta, &priorita, &scadenza, &letti) != 4
        || letti == 0) {
        return false;
    }
    if (id <= 0 || (fatta != 0 && fatta != 1) ||
        priorita < PRIORITA_BASSA || priorita > PRIORITA_ALTA ||
        (scadenza != 0 && !data_valida(scadenza))) {
        return false;
    }
    const char *testo = riga + letti;
    if (*testo == '\0') {
        return false;
    }
    if (elenco_trova(e, id) != NULL) {
        return false;                          /* id duplicato */
    }
    if (!elenco_inserisci(e, id, testo, (Priorita)priorita, scadenza, fatta == 1)) {
        *memoria_esaurita = true;
        return false;
    }
    return true;
}

EsitoArchivio archivio_carica(const char *nome, Elenco *e, int *riga_errata) {
    FILE *f = fopen(nome, "r");
    if (f == NULL) {
        return errno == ENOENT ? ARCHIVIO_OK : ARCHIVIO_ERRORE_FILE;
    }
    EsitoArchivio esito = ARCHIVIO_OK;
    char riga[MAX_RIGA];
    int numero = 0;
    while (fgets(riga, sizeof riga, f) != NULL) {
        numero++;
        size_t len = strcspn(riga, "\r\n");
        if (riga[len] == '\0' && !feof(f)) {
            esito = ARCHIVIO_ERRORE_FORMATO;     /* riga troppo lunga */
            break;
        }
        riga[len] = '\0';
        if (riga[0] == '\0') {
            continue;
        }
        bool memoria_esaurita = false;
        if (!analizza_riga(riga, e, &memoria_esaurita)) {
            esito = memoria_esaurita ? ARCHIVIO_ERRORE_MEMORIA : ARCHIVIO_ERRORE_FORMATO;
            break;
        }
    }
    if (esito == ARCHIVIO_OK && ferror(f)) {
        esito = ARCHIVIO_ERRORE_FILE;
    }
    if (esito == ARCHIVIO_ERRORE_FORMATO && riga_errata != NULL) {
        *riga_errata = numero;
    }
    fclose(f);
    return esito;
}

EsitoArchivio archivio_salva(const char *nome, const Elenco *e) {
    char temporaneo[1024];
    int n = snprintf(temporaneo, sizeof temporaneo, "%s.tmp", nome);
    if (n < 0 || (size_t)n >= sizeof temporaneo) {
        return ARCHIVIO_ERRORE_FILE;
    }
    FILE *f = fopen(temporaneo, "w");
    if (f == NULL) {
        return ARCHIVIO_ERRORE_FILE;
    }
    bool ok = true;
    for (size_t i = 0; i < e->quante && ok; i++) {
        const Attivita *a = &e->voci[i];
        ok = fprintf(f, "%d|%d|%d|%d|%s\n", a->id, a->fatta ? 1 : 0,
                     (int)a->priorita, a->scadenza, a->testo) > 0;
    }
    if (fclose(f) != 0) {
        ok = false;
    }
    if (!ok) {
        remove(temporaneo);
        return ARCHIVIO_ERRORE_FILE;
    }
#ifdef _WIN32
    remove(nome);   /* su Windows rename fallisce se la destinazione esiste */
#endif
    if (rename(temporaneo, nome) != 0) {
        remove(temporaneo);
        return ARCHIVIO_ERRORE_FILE;
    }
    return ARCHIVIO_OK;
}
