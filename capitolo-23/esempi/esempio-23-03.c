#include <stdio.h>
#include <limits.h>

int main(void) {
    int i = 1, passi = 0;
    while (i <= INT_MAX / 2) {
        i *= 2;
        passi++;
    }
    printf("passi: %d\n", passi);   // 30: 2^30 è l'ultima potenza di 2 raddoppiabile
    return 0;
}
