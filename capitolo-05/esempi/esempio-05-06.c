#include <stdio.h>

int main(void) {
    int ore, minuti, secondi;

    printf("Orario (hh:mm:ss): ");
    if (scanf("%d:%d:%d", &ore, &minuti, &secondi) != 3) {
        fprintf(stderr, "Formato non valido.\n");
        return 1;
    }
    if (ore < 0 || ore > 23) {
        fprintf(stderr, "Le ore devono essere tra 0 e 23.\n");
        return 1;
    }
    if (minuti < 0 || minuti > 59 || secondi < 0 || secondi > 59) {
        fprintf(stderr, "Minuti e secondi devono essere tra 0 e 59.\n");
        return 1;
    }

    int totale = ore * 3600 + minuti * 60 + secondi;
    printf("Secondi dalla mezzanotte: %d\n", totale);

    if (ore < 12) {
        printf("Buongiorno!\n");
    } else if (ore < 18) {
        printf("Buon pomeriggio!\n");
    } else {
        printf("Buonasera!\n");
    }
    return 0;
}
