/* archivio.h — salvataggio e caricamento dell'elenco su file */
#ifndef ARCHIVIO_H
#define ARCHIVIO_H

#include "attivita.h"

typedef enum {
    ARCHIVIO_OK = 0,
    ARCHIVIO_ERRORE_FILE,      /* impossibile aprire, leggere o scrivere */
    ARCHIVIO_ERRORE_FORMATO,   /* il file contiene una riga non valida */
    ARCHIVIO_ERRORE_MEMORIA
} EsitoArchivio;

/* Carica le attività dal file. Un file inesistente è un elenco vuoto.
 * In caso di errore di formato, *riga_errata indica la riga (se non NULL). */
EsitoArchivio archivio_carica(const char *nome, Elenco *e, int *riga_errata);

/* Salva in modo sicuro: scrive un file temporaneo e poi lo rinomina. */
EsitoArchivio archivio_salva(const char *nome, const Elenco *e);

#endif /* ARCHIVIO_H */
