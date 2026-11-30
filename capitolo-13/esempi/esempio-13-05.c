#include <stdio.h>

typedef enum { T_INTERO, T_DECIMALE, T_TESTO } TipoValore;

typedef struct {
    TipoValore tipo;          // l'etichetta
    union {
        int intero;
        double decimale;
        const char *testo;
    } dato;
} Valore;

void stampa_valore(const Valore *v) {
    switch (v->tipo) {
        case T_INTERO:   printf("%d\n", v->dato.intero);    break;
        case T_DECIMALE: printf("%g\n", v->dato.decimale);  break;
        case T_TESTO:    printf("\"%s\"\n", v->dato.testo); break;
    }
}

int main(void) {
    Valore celle[] = {
        {T_INTERO,   {.intero = 42}},
        {T_DECIMALE, {.decimale = 3.14}},
        {T_TESTO,    {.testo = "ciao"}}
    };
    for (int i = 0; i < 3; i++) {
        stampa_valore(&celle[i]);
    }
    return 0;
}
