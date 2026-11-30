#include <stdio.h>

int potenza(int base, int esponente) {
    int risultato = 1;
    for (int i = 0; i < esponente; i++) {
        risultato *= base;
    }
    return risultato;
}

int potenza_veloce(int base, int esponente) {
    if (esponente == 0) {
        return 1;
    }
    int meta = potenza_veloce(base, esponente / 2);
    if (esponente % 2 == 0) {
        return meta * meta;
    }
    return meta * meta * base;
}

int main(void) {
    printf("%d %d\n", potenza(2, 10), potenza_veloce(2, 10));
    printf("%d %d\n", potenza(3, 5), potenza_veloce(3, 5));
    return 0;
}
