#include <stdio.h>

int main(void) {
    const double PI = 3.14159265358979;
    double raggio;

    printf("Raggio: ");
    if (scanf("%lf", &raggio) != 1) {
        fprintf(stderr, "Input non valido.\n");
        return 1;
    }
    printf("Area:          %.3f\n", PI * raggio * raggio);
    printf("Circonferenza: %.3f\n", 2 * PI * raggio);
    return 0;
}
