#include <stdio.h>
#include <string.h>

typedef double (*Operazione)(double, double);

static double op_somma(double a, double b)       { return a + b; }
static double op_differenza(double a, double b)  { return a - b; }
static double op_prodotto(double a, double b)    { return a * b; }
static double op_quoziente(double a, double b)   { return a / b; }

typedef struct {
    char simbolo;
    const char *nome;
    Operazione funzione;
} Comando;

static const Comando comandi[] = {
    {'+', "somma",      op_somma},
    {'-', "differenza", op_differenza},
    {'*', "prodotto",   op_prodotto},
    {'/', "quoziente",  op_quoziente},
};

static const Comando *trova_comando(char simbolo) {
    for (size_t i = 0; i < sizeof comandi / sizeof comandi[0]; i++) {
        if (comandi[i].simbolo == simbolo) {
            return &comandi[i];
        }
    }
    return NULL;
}

int main(void) {
    double a, b;
    char op;
    printf("Espressione: ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        return 1;
    }
    const Comando *c = trova_comando(op);
    if (c == NULL) {
        fprintf(stderr, "Operatore '%c' sconosciuto\n", op);
        return 1;
    }
    printf("%s = %g\n", c->nome, c->funzione(a, b));
    return 0;
}
