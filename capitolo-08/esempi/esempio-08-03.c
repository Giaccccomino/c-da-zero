#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int conteggi[7] = {0};    // usiamo gli indici da 1 a 6
    srand((unsigned)time(NULL));

    for (int i = 0; i < 6000; i++) {
        int faccia = rand() % 6 + 1;
        conteggi[faccia]++;
    }

    for (int f = 1; f <= 6; f++) {
        printf("%d: %4d ", f, conteggi[f]);
        for (int s = 0; s < conteggi[f] / 50; s++) {
            putchar('#');
        }
        putchar('\n');
    }
    return 0;
}
