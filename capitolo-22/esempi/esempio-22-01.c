#include <stdio.h>

double media_positivi(const int *v, int n) {
    int somma = 0, conteggio = 0;
    for (int i = 0; i <= n; i++) {
        if (v[i] > 0) {
            somma += v[i];
            conteggio++;
        }
    }
    return (double)somma / conteggio;
}

int main(void) {
    int dati[] = {4, -2, 7, 0, 5};
    printf("%.2f\n", media_positivi(dati, 5));
    return 0;
}
