/* geometria.h — calcoli su punti e cerchi nel piano */
#ifndef GEOMETRIA_H
#define GEOMETRIA_H

typedef struct {
    double x;
    double y;
} Punto;

typedef struct {
    Punto centro;
    double raggio;
} Cerchio;

double distanza(Punto a, Punto b);
double cerchio_area(const Cerchio *c);
int cerchio_contiene(const Cerchio *c, Punto p);

#endif /* GEOMETRIA_H */
