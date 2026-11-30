/* Esercizio 11.9 — dividere una riga in campi, sul posto */
#include <stdio.h>

int dividi_campi(char *riga, char separatore, char *campi[], int max_campi) {
    int n = 0;
    char *p = riga;
    while (n < max_campi) {
        campi[n++] = p;                  /* inizio del campo corrente */
        while (*p != '\0' && *p != separatore) {
            p++;
        }
        if (*p == '\0') {
            break;                       /* ultimo campo */
        }
        *p++ = '\0';                     /* chiude il campo e passa al successivo */
    }
    return n;
}

int main(void) {
    char riga[] = "Rossi;Mario;;Roma;35";
    char *campi[10];
    int n = dividi_campi(riga, ';', campi, 10);
    for (int i = 0; i < n; i++) {
        printf("campo %d: [%s]\n", i, campi[i]);   /* il campo vuoto resta */
    }
    return 0;
}
