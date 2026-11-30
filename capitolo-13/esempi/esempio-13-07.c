#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long num;
    long den;
} Frazione;

static long mcd(long a, long b) {
    a = labs(a);
    b = labs(b);
    while (b != 0) {
        long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

Frazione semplifica(Frazione f) {
    if (f.den < 0) {          // il segno sta sempre al numeratore
        f.num = -f.num;
        f.den = -f.den;
    }
    long d = mcd(f.num, f.den);
    if (d > 1) {
        f.num /= d;
        f.den /= d;
    }
    return f;
}

Frazione somma(Frazione a, Frazione b) {
    Frazione r = {a.num * b.den + b.num * a.den, a.den * b.den};
    return semplifica(r);
}

void stampa(Frazione f) {
    if (f.den == 1) {
        printf("%ld\n", f.num);
    } else {
        printf("%ld/%ld\n", f.num, f.den);
    }
}

int main(void) {
    Frazione a = {1, 6}, b = {3, 4};
    stampa(somma(a, b));                    // 11/12
    stampa(semplifica((Frazione){10, -4})); // -5/2
    return 0;
}
