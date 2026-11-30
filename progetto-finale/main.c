/* main.c — attivita: un gestore di cose da fare da riga di comando */
#include <stdio.h>
#include <stdlib.h>

#include "archivio.h"
#include "attivita.h"
#include "comandi.h"

static const char *messaggio_archivio(EsitoArchivio esito) {
    switch (esito) {
        case ARCHIVIO_OK:             return "nessun errore";
        case ARCHIVIO_ERRORE_FILE:    return "errore di accesso al file";
        case ARCHIVIO_ERRORE_FORMATO: return "formato del file non valido";
        case ARCHIVIO_ERRORE_MEMORIA: return "memoria insufficiente";
    }
    return "errore sconosciuto";
}

int main(int argc, char *argv[]) {
    const char *nome_file = getenv("ATTIVITA_FILE");
    if (nome_file == NULL || nome_file[0] == '\0') {
        nome_file = "attivita.txt";
    }

    Elenco elenco;
    elenco_inizializza(&elenco);

    int riga = 0;
    EsitoArchivio esito = archivio_carica(nome_file, &elenco, &riga);
    if (esito != ARCHIVIO_OK) {
        if (esito == ARCHIVIO_ERRORE_FORMATO) {
            fprintf(stderr, "%s:%d: %s\n", nome_file, riga, messaggio_archivio(esito));
        } else {
            fprintf(stderr, "%s: %s\n", nome_file, messaggio_archivio(esito));
        }
        elenco_libera(&elenco);
        return EXIT_FAILURE;
    }

    bool modificato = false;
    int risultato = comandi_esegui(&elenco, argc - 1, argv + 1, &modificato);

    if (risultato == 0 && modificato) {
        esito = archivio_salva(nome_file, &elenco);
        if (esito != ARCHIVIO_OK) {
            fprintf(stderr, "%s: salvataggio fallito: %s\n", nome_file,
                    messaggio_archivio(esito));
            risultato = 1;
        }
    }

    elenco_libera(&elenco);
    return risultato == 0 ? EXIT_SUCCESS : EXIT_FAILURE;
}
