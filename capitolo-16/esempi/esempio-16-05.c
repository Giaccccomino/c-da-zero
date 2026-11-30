#include <stdio.h>

double media_mobile(double nuovo) {
    enum { FINESTRA = 5 };
    static double valori[FINESTRA];
    static int prossimo = 0;
    static int quanti = 0;

    valori[prossimo] = nuovo;
    prossimo = (prossimo + 1) % FINESTRA;
    if (quanti < FINESTRA) {
        quanti++;
    }

    double somma = 0;
    for (int i = 0; i < quanti; i++) {
        somma += valori[i];
    }
    return somma / quanti;
}

int main(void) {
    double dati[] = {10, 20, 30, 40, 50, 60, 70};
    for (int i = 0; i < 7; i++) {
        printf("%.1f ", media_mobile(dati[i]));
    }
    printf("\n");   // 10.0 15.0 20.0 25.0 30.0 40.0 50.0
    return 0;
}
