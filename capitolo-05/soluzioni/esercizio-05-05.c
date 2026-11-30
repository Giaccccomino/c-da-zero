/* Esercizio 5.5 — classificazione dei triangoli */
#include <stdio.h>

int main(void) {
    double a, b, c;
    printf("Lati: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        fprintf(stderr, "Input non valido\n");
        return 1;
    }
    if (a <= 0 || b <= 0 || c <= 0 || a >= b + c || b >= a + c || c >= a + b) {
        printf("Non è un triangolo\n");
    } else if (a == b && b == c) {
        printf("Triangolo equilatero\n");
    } else if (a == b || b == c || a == c) {
        printf("Triangolo isoscele\n");
    } else {
        printf("Triangolo scaleno\n");
    }
    return 0;
}
