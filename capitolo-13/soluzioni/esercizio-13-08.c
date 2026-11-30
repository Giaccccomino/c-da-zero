/* Esercizio 13.8 — unione etichettata per forme geometriche */
#include <stdio.h>
#include <math.h>

typedef enum { CERCHIO, RETTANGOLO, TRIANGOLO } TipoForma;

typedef struct {
    TipoForma tipo;
    union {
        struct { double raggio; } cerchio;
        struct { double base, altezza; } rettangolo;
        struct { double a, b, c; } triangolo;
    } dati;
} Forma;

double area(const Forma *f) {
    switch (f->tipo) {
        case CERCHIO:
            return acos(-1.0) * f->dati.cerchio.raggio * f->dati.cerchio.raggio;
        case RETTANGOLO:
            return f->dati.rettangolo.base * f->dati.rettangolo.altezza;
        case TRIANGOLO: {
            double a = f->dati.triangolo.a, b = f->dati.triangolo.b, c = f->dati.triangolo.c;
            double s = (a + b + c) / 2;                    /* formula di Erone */
            return sqrt(s * (s - a) * (s - b) * (s - c));
        }
    }
    return 0;
}

int main(void) {
    Forma forme[] = {
        {CERCHIO,    {.cerchio = {2}}},
        {RETTANGOLO, {.rettangolo = {3, 4}}},
        {TRIANGOLO,  {.triangolo = {3, 4, 5}}},
    };
    const char *nomi[] = {"cerchio", "rettangolo", "triangolo"};
    for (int i = 0; i < 3; i++) {
        printf("%-10s area %.2f\n", nomi[forme[i].tipo], area(&forme[i]));
    }
    return 0;
}
