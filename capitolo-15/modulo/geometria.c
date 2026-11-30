/* geometria.c */
#include "geometria.h"
#include <math.h>

static const double PI = 3.14159265358979323846;

double distanza(Punto a, Punto b) {
    return hypot(a.x - b.x, a.y - b.y);
}

double cerchio_area(const Cerchio *c) {
    return PI * c->raggio * c->raggio;
}

int cerchio_contiene(const Cerchio *c, Punto p) {
    return distanza(c->centro, p) <= c->raggio;
}
