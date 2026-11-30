#include <stdio.h>

int main(void) {
    int voto;
    int letti;

    do {
        printf("Inserisci un voto da 1 a 10: ");
        letti = scanf("%d", &voto);
        if (letti != 1) {
            // svuota l'input non valido fino a fine riga
            int c;
            while ((c = getchar()) != '\n' && c != EOF) { }
            if (c == EOF) return 1;
        }
    } while (letti != 1 || voto < 1 || voto > 10);

    printf("Voto registrato: %d\n", voto);
    return 0;
}
