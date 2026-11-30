#include <stdio.h>
#include <stdlib.h>

enum { CLIENTI = 20 };

int main(void) {
    srand(42);   // seme fisso: risultati ripetibili
    int arrivo[CLIENTI], servizio[CLIENTI];
    int t = 0;
    for (int i = 0; i < CLIENTI; i++) {
        t += rand() % 4;              // 0-3 minuti dopo il precedente
        arrivo[i] = t;
        servizio[i] = rand() % 5 + 1; // 1-5 minuti
    }

    // La coda contiene gli indici dei clienti in attesa, nell'ordine di arrivo.
    int coda[CLIENTI];
    int testa = 0, fondo = 0;
    int prossimo_arrivo = 0;
    int cassa_libera_alle = 0;
    long attesa_totale = 0;

    for (int minuto = 0; testa < CLIENTI; minuto++) {
        while (prossimo_arrivo < CLIENTI && arrivo[prossimo_arrivo] == minuto) {
            coda[fondo++] = prossimo_arrivo++;      // accoda chi arriva
        }
        if (minuto >= cassa_libera_alle && testa < fondo) {
            int c = coda[testa++];                  // estrae il primo in fila
            attesa_totale += minuto - arrivo[c];
            cassa_libera_alle = minuto + servizio[c];
        }
    }
    printf("Attesa media: %.2f minuti\n", (double)attesa_totale / CLIENTI);
    return 0;
}
