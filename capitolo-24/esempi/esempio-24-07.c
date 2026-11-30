#include <stdio.h>
#include <string.h>
#include <ctype.h>

static char *ripulisci(char *s) {
    while (isspace((unsigned char)*s)) {
        s++;
    }
    char *fine = s + strlen(s);
    while (fine > s && isspace((unsigned char)fine[-1])) {
        fine--;
    }
    *fine = '\0';
    return s;
}

int main(int argc, char *argv[]) {
    const char *nome = argc > 1 ? argv[1] : "config.ini";
    FILE *f = fopen(nome, "r");
    if (f == NULL) {
        perror(nome);
        return 1;
    }
    char riga[256];
    int numero = 0;
    while (fgets(riga, sizeof riga, f) != NULL) {
        numero++;
        char *commento = strchr(riga, '#');
        if (commento != NULL) {
            *commento = '\0';              // ignora il commento
        }
        char *testo = ripulisci(riga);
        if (*testo == '\0') {
            continue;                      // riga vuota
        }
        char *uguale = strchr(testo, '=');
        if (uguale == NULL) {
            fprintf(stderr, "%s:%d: manca '='\n", nome, numero);
            continue;
        }
        *uguale = '\0';
        char *chiave = ripulisci(testo);
        char *valore = ripulisci(uguale + 1);
        if (*chiave == '\0') {
            fprintf(stderr, "%s:%d: chiave vuota\n", nome, numero);
            continue;
        }
        printf("'%s' -> '%s'\n", chiave, valore);
    }
    fclose(f);
    return 0;
}
