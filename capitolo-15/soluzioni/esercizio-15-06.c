/* Esercizio 15.6 — macro di log con livello scelto in compilazione.
 * Compila con: gcc -DLIVELLO_LOG=2 esercizio-15-06.c   (0 = debug, 1 = info, 2 = errore) */
#include <stdio.h>

#ifndef LIVELLO_LOG
#define LIVELLO_LOG 0
#endif

#define LOG_SCRIVI(livello, nome, ...)                                    \
    do {                                                                  \
        if ((livello) >= LIVELLO_LOG) {                                   \
            fprintf(stderr, "[%s] %s:%d: ", nome, __FILE__, __LINE__);     \
            fprintf(stderr, __VA_ARGS__);                                 \
            fputc('\n', stderr);                                          \
        }                                                                 \
    } while (0)

#define LOG_DEBUG(...)  LOG_SCRIVI(0, "DEBUG", __VA_ARGS__)
#define LOG_INFO(...)   LOG_SCRIVI(1, "INFO", __VA_ARGS__)
#define LOG_ERRORE(...) LOG_SCRIVI(2, "ERRORE", __VA_ARGS__)

int main(void) {
    int utenti = 42;
    LOG_DEBUG("valore interno: %d", utenti * 2);
    LOG_INFO("avvio con %d utenti", utenti);
    LOG_ERRORE("file '%s' non trovato", "config.ini");
    return 0;
}
