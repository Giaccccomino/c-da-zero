#include <stdio.h>
#include <math.h>

typedef struct {
    double x;
    double y;
} Punto;

double distanza(Punto a, Punto b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrt(dx * dx + dy * dy);
}

Punto punto_medio(Punto a, Punto b) {
    Punto m = {(a.x + b.x) / 2, (a.y + b.y) / 2};
    return m;
}

int main(void) {
    Punto p = {0, 0}, q = {3, 4};
    Punto m = punto_medio(p, q);
    printf("Distanza: %.2f\n", distanza(p, q));
    printf("Punto medio: (%.1f, %.1f)\n", m.x, m.y);
    return 0;
}
