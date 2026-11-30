#include <stdio.h>

int main(void) {
    const char *nome = "contatore.dat";
    long esecuzioni = 0;

    FILE *f = fopen(nome, "r");
    if (f != NULL) {
        if (fscanf(f, "%ld", &esecuzioni) != 1) {
            esecuzioni = 0;    // file vuoto o corrotto: si riparte
        }
        fclose(f);
    }

    esecuzioni++;
    printf("Questo programma è stato eseguito %ld volt%s.\n",
           esecuzioni, esecuzioni == 1 ? "a" : "e");

    f = fopen(nome, "w");
    if (f == NULL) {
        perror(nome);
        return 1;
    }
    fprintf(f, "%ld\n", esecuzioni);
    if (fclose(f) != 0) {
        perror(nome);
        return 1;
    }
    return 0;
}
