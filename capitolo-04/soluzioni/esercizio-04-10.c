/* Esercizio 4.10 — da gg/mm/aaaa a aaaa-mm-gg */
#include <stdio.h>

int main(void) {
    int g, m, a;
    printf("Data (gg/mm/aaaa): ");
    if (scanf("%d/%d/%d", &g, &m, &a) != 3) {
        fprintf(stderr, "Formato non valido\n");
        return 1;
    }
    printf("%04d-%02d-%02d\n", a, m, g);
    return 0;
}
