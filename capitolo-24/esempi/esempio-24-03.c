#include <stdio.h>
#include <time.h>

int main(void) {
    time_t adesso = time(NULL);                 // istante corrente
    struct tm *locale = localtime(&adesso);     // scomposto nel fuso orario locale
    if (locale == NULL) {
        return 1;
    }

    printf("Anno %d, mese %d, giorno %d, ore %02d:%02d\n",
           locale->tm_year + 1900, locale->tm_mon + 1, locale->tm_mday,
           locale->tm_hour, locale->tm_min);

    char buffer[64];
    strftime(buffer, sizeof buffer, "%d/%m/%Y %H:%M:%S", locale);
    printf("Formattato: %s\n", buffer);
    return 0;
}
