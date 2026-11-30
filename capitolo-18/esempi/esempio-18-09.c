#include <stdio.h>
#include <math.h>

double integra(double (*f)(double), double a, double b, int n) {
    double h = (b - a) / n;
    double somma = (f(a) + f(b)) / 2;
    for (int i = 1; i < n; i++) {
        somma += f(a + i * h);
    }
    return somma * h;
}

static double quadrato(double x) {
    return x * x;
}

int main(void) {
    const double PI = acos(-1.0);
    printf("sin tra 0 e pi: %.6f (atteso 2)\n", integra(sin, 0, PI, 1000));
    printf("x^2 tra 0 e 3:  %.6f (atteso 9)\n", integra(quadrato, 0, 3, 1000));
    return 0;
}
