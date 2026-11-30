/* Esercizio 10.5 — equazione di secondo grado con parametri di uscita */
#include <stdio.h>
#include <math.h>
#include <stdbool.h>

/* a deve essere diverso da zero */
bool risolvi_secondo_grado(double a, double b, double c, double *x1, double *x2) {
    double delta = b * b - 4 * a * c;
    if (delta < 0) {
        return false;
    }
    double radice = sqrt(delta);
    *x1 = (-b + radice) / (2 * a);
    *x2 = (-b - radice) / (2 * a);
    return true;
}

int main(void) {
    double x1, x2;
    if (risolvi_secondo_grado(1, -5, 6, &x1, &x2)) {
        printf("x1 = %g, x2 = %g\n", x1, x2);   /* 3 e 2 */
    }
    if (!risolvi_secondo_grado(1, 0, 1, &x1, &x2)) {
        printf("x^2 + 1 = 0 non ha soluzioni reali\n");
    }
    return 0;
}
