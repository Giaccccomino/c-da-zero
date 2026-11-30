#include <stdio.h>

enum {
    SECONDI_MINUTO = 60,
    SECONDI_ORA = 60 * SECONDI_MINUTO,
    SECONDI_GIORNO = 24 * SECONDI_ORA
};

int main(void) {
    int totale = 100000;
    int giorni  = totale / SECONDI_GIORNO;
    int ore     = totale % SECONDI_GIORNO / SECONDI_ORA;
    int minuti  = totale % SECONDI_ORA / SECONDI_MINUTO;
    int secondi = totale % SECONDI_MINUTO;

    printf("%d secondi = %d giorni, %d ore, %d minuti, %d secondi\n",
           totale, giorni, ore, minuti, secondi);
    return 0;
}
