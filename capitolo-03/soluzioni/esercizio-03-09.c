/* Esercizio 3.9 — da 24 ore a 12 ore con AM/PM */
#include <stdio.h>

int main(void) {
    int prove[][2] = {{0, 5}, {9, 30}, {12, 0}, {17, 45}, {23, 59}};
    for (int i = 0; i < 5; i++) {
        int ore = prove[i][0], minuti = prove[i][1];
        /* (ore + 11) % 12 + 1 trasforma 0 in 12, 13 in 1, 12 resta 12 */
        int ore12 = (ore + 11) % 12 + 1;
        const char *suffisso = ore < 12 ? "AM" : "PM";
        printf("%02d:%02d -> %d:%02d %s\n", ore, minuti, ore12, minuti, suffisso);
    }
    return 0;
}
