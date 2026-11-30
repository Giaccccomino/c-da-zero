#include <stdio.h>
#include <math.h>

int main(void) {
    double n = 2.0;
    double x = n;              // stima iniziale
    int iterazioni = 0;

    while (fabs(x * x - n) > 1e-12) {
        x = (x + n / x) / 2;   // media tra x e n/x
        iterazioni++;
    }
    printf("Radice di %g = %.12f (in %d iterazioni)\n", n, x, iterazioni);
    printf("sqrt() dice     %.12f\n", sqrt(n));
    return 0;
}
