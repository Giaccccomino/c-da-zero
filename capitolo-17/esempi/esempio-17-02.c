#include <stdio.h>

enum {
    PERM_LETTURA    = 1u << 0,   // 0001
    PERM_SCRITTURA  = 1u << 1,   // 0010
    PERM_ESECUZIONE = 1u << 2,   // 0100
    PERM_ADMIN      = 1u << 3    // 1000
};

void stampa_permessi(unsigned p) {
    printf("%c%c%c%c\n",
           (p & PERM_LETTURA)    ? 'r' : '-',
           (p & PERM_SCRITTURA)  ? 'w' : '-',
           (p & PERM_ESECUZIONE) ? 'x' : '-',
           (p & PERM_ADMIN)      ? 'A' : '-');
}

int main(void) {
    unsigned utente = PERM_LETTURA | PERM_SCRITTURA;   // unione di opzioni
    stampa_permessi(utente);                           // rw--

    utente |= PERM_ESECUZIONE;                         // aggiunge un permesso
    utente &= ~PERM_SCRITTURA;                         // toglie un permesso
    stampa_permessi(utente);                           // r-x-

    unsigned richiesti = PERM_LETTURA | PERM_ESECUZIONE;
    if ((utente & richiesti) == richiesti) {           // li ha tutti?
        printf("Permessi sufficienti\n");
    }
    return 0;
}
