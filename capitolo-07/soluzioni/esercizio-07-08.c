/* Esercizio 7.8 — numero progressivo del giorno nell'anno */
#include <stdio.h>
#include <stdbool.h>

bool bisestile(int anno) {
    return (anno % 4 == 0 && anno % 100 != 0) || anno % 400 == 0;
}

int giorni_nel_mese(int mese, int anno) {
    switch (mese) {
        case 4: case 6: case 9: case 11: return 30;
        case 2: return bisestile(anno) ? 29 : 28;
        default: return 31;
    }
}

int giorno_dell_anno(int giorno, int mese, int anno) {
    int totale = giorno;
    for (int m = 1; m < mese; m++) {
        totale += giorni_nel_mese(m, anno);
    }
    return totale;
}

int main(void) {
    printf("1/1/2026:   %d\n", giorno_dell_anno(1, 1, 2026));     /* 1 */
    printf("1/3/2024:   %d\n", giorno_dell_anno(1, 3, 2024));     /* 61 */
    printf("31/12/2026: %d\n", giorno_dell_anno(31, 12, 2026));   /* 365 */
    return 0;
}
