/* Esercizio 24.7 — formula di Zeller confrontata con mktime */
#include <stdio.h>
#include <time.h>

/* Restituisce 0 = domenica, 1 = lunedì, ... 6 = sabato (calendario gregoriano) */
int zeller(int g, int m, int a) {
    if (m < 3) {          /* gennaio e febbraio contano come mesi 13 e 14 dell'anno prima */
        m += 12;
        a -= 1;
    }
    int k = a % 100, j = a / 100;
    int h = (g + 13 * (m + 1) / 5 + k + k / 4 + j / 4 + 5 * j) % 7;   /* 0 = sabato */
    return (h + 6) % 7;
}

static int con_mktime(int g, int m, int a) {
    struct tm t = {0};
    t.tm_mday = g;
    t.tm_mon = m - 1;
    t.tm_year = a - 1900;
    t.tm_hour = 12;
    t.tm_isdst = -1;
    mktime(&t);
    return t.tm_wday;
}

int main(void) {
    static const int giorni[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int anno = 2026, differenze = 0;
    for (int m = 1; m <= 12; m++) {
        for (int g = 1; g <= giorni[m - 1]; g++) {
            if (zeller(g, m, anno) != con_mktime(g, m, anno)) differenze++;
        }
    }
    printf("Anno %d: %d differenze tra Zeller e mktime\n", anno, differenze);
    printf("30/11/2026 cade di giorno %d (1 = lunedì)\n", zeller(30, 11, 2026));
    return 0;
}
