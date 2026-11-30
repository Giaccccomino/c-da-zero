/* Esercizio 16.7 — media mobile con lo stato in una struttura */
#include <stdio.h>

enum { FINESTRA = 5 };

typedef struct {
    double valori[FINESTRA];
    int prossimo;
    int quanti;
} MediaMobile;

void mm_inizializza(MediaMobile *m) {
    m->prossimo = 0;
    m->quanti = 0;
}

double mm_aggiungi(MediaMobile *m, double nuovo) {
    m->valori[m->prossimo] = nuovo;
    m->prossimo = (m->prossimo + 1) % FINESTRA;
    if (m->quanti < FINESTRA) m->quanti++;
    double somma = 0;
    for (int i = 0; i < m->quanti; i++) somma += m->valori[i];
    return somma / m->quanti;
}

int main(void) {
    MediaMobile temperature, umidita;      /* due medie indipendenti */
    mm_inizializza(&temperature);
    mm_inizializza(&umidita);
    double t[] = {20, 22, 21, 25, 24, 23}, u[] = {60, 65, 70, 55, 50, 58};
    for (int i = 0; i < 6; i++) {
        printf("T %.1f   U %.1f\n", mm_aggiungi(&temperature, t[i]), mm_aggiungi(&umidita, u[i]));
    }
    return 0;
}
