/* Esercizio 5.8 — validità di una data */
#include <stdio.h>

int main(void) {
    int g, m, a;
    printf("Data (gg mm aaaa): ");
    if (scanf("%d %d %d", &g, &m, &a) != 3) {
        fprintf(stderr, "Input non valido\n");
        return 1;
    }
    int giorni_mese;
    switch (m) {
        case 4: case 6: case 9: case 11:
            giorni_mese = 30;
            break;
        case 2:
            giorni_mese = ((a % 4 == 0 && a % 100 != 0) || a % 400 == 0) ? 29 : 28;
            break;
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            giorni_mese = 31;
            break;
        default:
            giorni_mese = 0;   /* mese non valido */
            break;
    }
    if (a >= 1 && giorni_mese > 0 && g >= 1 && g <= giorni_mese) {
        printf("%02d/%02d/%d è una data valida\n", g, m, a);
    } else {
        printf("Data non valida\n");
    }
    return 0;
}
