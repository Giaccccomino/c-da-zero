#include <stdio.h>

int main(void) {
    FILE *f = fopen("saluti.txt", "w");
    if (f == NULL) {
        perror("Impossibile aprire saluti.txt");
        return 1;
    }

    fprintf(f, "Ciao dal mio primo file!\n");
    fprintf(f, "Il numero magico è %d\n", 42);

    if (fclose(f) != 0) {
        perror("Errore in chiusura");
        return 1;
    }
    return 0;
}
