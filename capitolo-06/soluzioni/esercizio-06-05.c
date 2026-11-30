/* Esercizio 6.5 — MCD con l'algoritmo di Euclide e mcm */
#include <stdio.h>

int main(void) {
    long a, b;
    printf("Due interi positivi: ");
    if (scanf("%ld %ld", &a, &b) != 2 || a <= 0 || b <= 0) {
        fprintf(stderr, "Servono due interi positivi\n");
        return 1;
    }
    long x = a, y = b;
    while (y != 0) {
        long r = x % y;
        x = y;
        y = r;
    }
    long mcd = x;
    long mcm = a / mcd * b;   /* dividere prima riduce il rischio di overflow */
    printf("MCD(%ld, %ld) = %ld\n", a, b, mcd);
    printf("mcm(%ld, %ld) = %ld\n", a, b, mcm);
    return 0;
}
