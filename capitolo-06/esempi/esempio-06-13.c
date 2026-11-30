#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    srand((unsigned)time(NULL));
    int segreto = rand() % 100 + 1;
    int tentativo, tentativi = 0;

    printf("Ho pensato un numero da 1 a 100. Indovinalo!\n");
    do {
        printf("Tentativo: ");
        if (scanf("%d", &tentativo) != 1) {
            fprintf(stderr, "Input non valido\n");
            return 1;
        }
        tentativi++;
        if (tentativo > segreto) {
            printf("Troppo alto!\n");
        } else if (tentativo < segreto) {
            printf("Troppo basso!\n");
        }
    } while (tentativo != segreto);

    printf("Esatto! Hai indovinato in %d tentativi.\n", tentativi);
    return 0;
}
