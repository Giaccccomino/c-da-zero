#include <stdio.h>
#include <stdbool.h>

int somma_divisori_propri(int n) {
    if (n < 2) {
        return 0;
    }
    int somma = 1;
    for (int d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            somma += d;
            if (d != n / d) {
                somma += n / d;
            }
        }
    }
    return somma;
}

bool e_perfetto(int n) {
    return n > 1 && somma_divisori_propri(n) == n;
}

int main(void) {
    for (int n = 1; n < 10000; n++) {
        if (e_perfetto(n)) {
            printf("%d\n", n);
        }
    }
    return 0;
}
