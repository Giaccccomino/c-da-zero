#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <errno.h>
#include <limits.h>
#include <ctype.h>

bool converti_int(const char *s, int *risultato) {
    char *fine;
    errno = 0;                                  // va azzerato prima
    long v = strtol(s, &fine, 10);

    if (fine == s) {
        return false;                           // nessuna cifra
    }
    while (isspace((unsigned char)*fine)) {
        fine++;                                 // tolleriamo spazi finali (es. '\n')
    }
    if (*fine != '\0') {
        return false;                           // testo in eccesso
    }
    if (errno == ERANGE || v < INT_MIN || v > INT_MAX) {
        return false;                           // fuori intervallo
    }
    *risultato = (int)v;
    return true;
}

int main(int argc, char *argv[]) {
    for (int i = 1; i < argc; i++) {
        int n;
        if (converti_int(argv[i], &n)) {
            printf("%s -> %d\n", argv[i], n);
        } else {
            printf("%s -> non è un intero valido\n", argv[i]);
        }
    }
    return 0;
}
