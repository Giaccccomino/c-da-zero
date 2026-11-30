/* Esercizio 13.7 — numeri complessi con una struttura */
#include <stdio.h>
#include <math.h>

typedef struct {
    double re;
    double im;
} Complesso;

Complesso somma(Complesso a, Complesso b)    { return (Complesso){a.re + b.re, a.im + b.im}; }
Complesso prodotto(Complesso a, Complesso b) {
    return (Complesso){a.re * b.re - a.im * b.im, a.re * b.im + a.im * b.re};
}
Complesso coniugato(Complesso a)             { return (Complesso){a.re, -a.im}; }
double modulo(Complesso a)                   { return hypot(a.re, a.im); }

void stampa(const char *nome, Complesso z) {
    printf("%-10s %.2f %c %.2fi\n", nome, z.re, z.im < 0 ? '-' : '+', fabs(z.im));
}

int main(void) {
    Complesso a = {3, 4}, b = {1, -2};
    stampa("a", a);
    stampa("b", b);
    stampa("a + b", somma(a, b));
    stampa("a * b", prodotto(a, b));
    stampa("coniug(a)", coniugato(a));
    printf("|a| = %.2f\n", modulo(a));
    return 0;
}
