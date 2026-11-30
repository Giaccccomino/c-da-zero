/* Esercizio 23.4 — sottrazione e moltiplicazione senza overflow */
#include <stdio.h>
#include <stdint.h>
#include <limits.h>
#include <stdbool.h>

bool sottrai_sicuro(long a, long b, long *r) {
    if ((b < 0 && a > LONG_MAX + b) || (b > 0 && a < LONG_MIN + b)) {
        return false;
    }
    *r = a - b;
    return true;
}

bool moltiplica_sicuro_size(size_t a, size_t b, size_t *r) {
    if (a != 0 && b > SIZE_MAX / a) {
        return false;
    }
    *r = a * b;
    return true;
}

int main(void) {
    long r;
    size_t s;
    int fallimenti = 0;
#define CONTROLLA(cond) do { if (!(cond)) { printf("FALLITO: %s\n", #cond); fallimenti++; } } while (0)
    CONTROLLA(sottrai_sicuro(10, 3, &r) && r == 7);
    CONTROLLA(!sottrai_sicuro(LONG_MIN, 1, &r));
    CONTROLLA(!sottrai_sicuro(LONG_MAX, -1, &r));
    CONTROLLA(sottrai_sicuro(-1, LONG_MAX, &r) && r == LONG_MIN);
    CONTROLLA(!sottrai_sicuro(0, LONG_MIN, &r));
    CONTROLLA(moltiplica_sicuro_size(0, SIZE_MAX, &s) && s == 0);
    CONTROLLA(moltiplica_sicuro_size(SIZE_MAX, 1, &s) && s == SIZE_MAX);
    CONTROLLA(!moltiplica_sicuro_size(SIZE_MAX / 2 + 1, 2, &s));
#if defined(__GNUC__)
    /* confronto con le funzioni integrate di GCC e Clang */
    long g;
    CONTROLLA(__builtin_sub_overflow(LONG_MIN, 1L, &g) == !sottrai_sicuro(LONG_MIN, 1, &r));
    size_t h;
    CONTROLLA(__builtin_mul_overflow(SIZE_MAX / 2 + 1, (size_t)2, &h) ==
              !moltiplica_sicuro_size(SIZE_MAX / 2 + 1, 2, &s));
#endif
    printf("%s\n", fallimenti == 0 ? "tutti i controlli superati" : "ci sono errori");
    return fallimenti != 0;
}
