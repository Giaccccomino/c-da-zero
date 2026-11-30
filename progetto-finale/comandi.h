/* comandi.h — interpretazione dei comandi della riga di comando */
#ifndef COMANDI_H
#define COMANDI_H

#include <stdbool.h>
#include "attivita.h"

/* Esegue il comando descritto da argv[0..argc-1] sull'elenco.
 * Imposta *modificato a true se l'elenco è cambiato e va salvato.
 * Restituisce 0 in caso di successo, un valore diverso in caso di errore. */
int comandi_esegui(Elenco *e, int argc, char *argv[], bool *modificato);

/* Stampa l'elenco dei comandi disponibili. */
void comandi_aiuto(const char *programma);

#endif /* COMANDI_H */
