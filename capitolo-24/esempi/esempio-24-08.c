#include <stdio.h>
#include <time.h>

const char *giorno_della_settimana(int g, int m, int a) {
    static const char *nomi[] = {
        "domenica", "lunedì", "martedì", "mercoledì", "giovedì", "venerdì", "sabato"
    };
    struct tm t = {0};
    t.tm_mday = g;
    t.tm_mon = m - 1;
    t.tm_year = a - 1900;
    t.tm_hour = 12;
    t.tm_isdst = -1;
    if (mktime(&t) == (time_t)-1) {
        return "data non valida";
    }
    return nomi[t.tm_wday];
}

int main(void) {
    printf("12/10/1492: %s\n", giorno_della_settimana(12, 10, 1492));
    printf("20/07/1969: %s\n", giorno_della_settimana(20, 7, 1969));
    printf("30/11/2026: %s\n", giorno_della_settimana(30, 11, 2026));
    return 0;
}
