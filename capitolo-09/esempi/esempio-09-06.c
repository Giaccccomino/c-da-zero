#include <stdio.h>
#include <string.h>
#include <ctype.h>

void rimuovi_spazi_esterni(char s[]) {
    size_t inizio = 0;
    while (s[inizio] != '\0' && isspace((unsigned char)s[inizio])) {
        inizio++;
    }
    size_t fine = strlen(s);
    while (fine > inizio && isspace((unsigned char)s[fine - 1])) {
        fine--;
    }
    size_t lunghezza = fine - inizio;
    memmove(s, s + inizio, lunghezza);
    s[lunghezza] = '\0';
}

int main(void) {
    char testo[] = "   \t  ciao mondo   \n";
    rimuovi_spazi_esterni(testo);
    printf("[%s]\n", testo);   // [ciao mondo]
    return 0;
}
