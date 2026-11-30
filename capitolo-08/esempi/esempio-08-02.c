#include <stdio.h>

int main(void) {
    double temp[] = {21.5, 23.0, 19.8, 25.4, 22.1, 18.9, 24.7};
    int n = sizeof temp / sizeof temp[0];

    double somma = 0;
    int indice_max = 0;
    for (int i = 0; i < n; i++) {
        somma += temp[i];
        if (temp[i] > temp[indice_max]) {
            indice_max = i;
        }
    }
    printf("Media: %.2f\n", somma / n);
    printf("Massima: %.1f (giorno %d)\n", temp[indice_max], indice_max + 1);
    return 0;
}
