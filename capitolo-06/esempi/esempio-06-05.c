#include <stdio.h>

int main(void) {
    // Stampa i numeri da 1 a 20 saltando i multipli di 3,
    // e fermandosi al primo multiplo di 7 maggiore di 10
    for (int i = 1; i <= 20; i++) {
        if (i % 3 == 0) {
            continue;
        }
        if (i > 10 && i % 7 == 0) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
