#include <stdio.h>
#include <math.h>

int main(void) {
    double a, b, c;
    printf("Coefficienti a b c: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        fprintf(stderr, "Input non valido\n");
        return 1;
    }

    if (a == 0) {
        if (b == 0) {
            printf(c == 0 ? "Infinite soluzioni\n" : "Nessuna soluzione\n");
        } else {
            printf("Equazione di primo grado: x = %g\n", -c / b);
        }
        return 0;
    }

    double delta = b * b - 4 * a * c;
    if (delta > 0) {
        double x1 = (-b + sqrt(delta)) / (2 * a);
        double x2 = (-b - sqrt(delta)) / (2 * a);
        printf("Due soluzioni: x1 = %g, x2 = %g\n", x1, x2);
    } else if (delta == 0) {
        printf("Soluzione doppia: x = %g\n", -b / (2 * a));
    } else {
        printf("Nessuna soluzione reale\n");
    }
    return 0;
}
