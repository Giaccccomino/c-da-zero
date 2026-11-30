#include <stdio.h>

int main(void) {
    int ore, minuti, secondi;

    printf("Orario (hh:mm:ss): ");
    if (scanf("%d:%d:%d", &ore, &minuti, &secondi) != 3) {
        fprintf(stderr, "Formato non valido.\n");
        return 1;
    }
    int totale = ore * 3600 + minuti * 60 + secondi;
    printf("Sono passati %d secondi dalla mezzanotte.\n", totale);
    return 0;
}
