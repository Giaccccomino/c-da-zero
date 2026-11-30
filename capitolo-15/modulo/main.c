/* main.c */
#include <stdio.h>
#include "geometria.h"

int main(void) {
    Cerchio c = {{0, 0}, 5};
    Punto p = {3, 4}, q = {4, 4};
    printf("Area: %.2f\n", cerchio_area(&c));
    printf("p dentro? %s\n", cerchio_contiene(&c, p) ? "sì" : "no");
    printf("q dentro? %s\n", cerchio_contiene(&c, q) ? "sì" : "no");
    return 0;
}
