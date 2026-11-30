#include <stdio.h>
#include <time.h>

// Giorni tra oggi e una data futura
int main(void) {
    struct tm natale = {0};
    natale.tm_year = 2026 - 1900;
    natale.tm_mon = 12 - 1;
    natale.tm_mday = 25;
    natale.tm_hour = 12;            // mezzogiorno: evita problemi con l'ora legale
    natale.tm_isdst = -1;           // lascia decidere a mktime se è ora legale

    time_t t_natale = mktime(&natale);
    time_t adesso = time(NULL);
    double secondi = difftime(t_natale, adesso);
    printf("Mancano %.0f giorni a Natale\n", secondi / 86400);
    return 0;
}
