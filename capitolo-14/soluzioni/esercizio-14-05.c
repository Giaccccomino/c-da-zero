/* Esercizio 14.5 — una versione semplificata di grep */
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc < 3) {
        fprintf(stderr, "Uso: %s parola file [file ...]\n", argv[0]);
        return 2;
    }
    const char *parola = argv[1];
    int trovate = 0, errori = 0;
    for (int i = 2; i < argc; i++) {
        FILE *f = fopen(argv[i], "r");
        if (f == NULL) {
            perror(argv[i]);
            errori = 1;
            continue;
        }
        char riga[1024];
        int numero = 0;
        while (fgets(riga, sizeof riga, f) != NULL) {
            numero++;
            if (strstr(riga, parola) != NULL) {
                riga[strcspn(riga, "\n")] = '\0';
                printf("%s:%d: %s\n", argv[i], numero, riga);
                trovate++;
            }
        }
        fclose(f);
    }
    /* come grep: 0 se trovato, 1 se non trovato, 2 in caso di errore */
    return errori ? 2 : (trovate > 0 ? 0 : 1);
}
