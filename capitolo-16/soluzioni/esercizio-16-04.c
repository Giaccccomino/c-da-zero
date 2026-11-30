/* Esercizio 16.4 — messaggi numerati con una variabile locale static */
#include <stdio.h>

void log_messaggio(const char *msg) {
    static int contatore = 0;     /* conserva il valore tra le chiamate */
    printf("[%d] %s\n", ++contatore, msg);
}

int main(void) {
    log_messaggio("avvio");
    log_messaggio("caricamento");
    log_messaggio("pronto");
    return 0;
}
