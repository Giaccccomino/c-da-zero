/* Esercizio 18.7 — interprete di comandi guidato da una tabella */
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

typedef bool (*Azione)(double *valore, double argomento);

static bool aggiungi(double *v, double a) { *v += a; return true; }
static bool togli(double *v, double a)    { *v -= a; return true; }
static bool doppio(double *v, double a)   { (void)a; *v *= 2; return true; }
static bool azzera(double *v, double a)   { (void)a; *v = 0; return true; }
static bool stampa(double *v, double a)   { (void)a; printf("valore = %g\n", *v); return true; }
static bool esci(double *v, double a)     { (void)v; (void)a; return false; }

typedef struct {
    const char *nome;
    int argomenti;     /* 0 o 1 */
    Azione azione;
} Comando;

static const Comando comandi[] = {
    {"aggiungi", 1, aggiungi}, {"togli", 1, togli}, {"doppio", 0, doppio},
    {"azzera", 0, azzera},     {"stampa", 0, stampa}, {"esci", 0, esci},
};

int main(void) {
    double valore = 0;
    char riga[128];
    printf("> ");
    while (fgets(riga, sizeof riga, stdin) != NULL) {
        char nome[32];
        double arg = 0;
        int letti = sscanf(riga, "%31s %lf", nome, &arg);
        if (letti >= 1) {
            const Comando *c = NULL;
            for (size_t i = 0; i < sizeof comandi / sizeof comandi[0]; i++) {
                if (strcmp(comandi[i].nome, nome) == 0) c = &comandi[i];
            }
            if (c == NULL) {
                printf("Comando sconosciuto: %s\n", nome);
            } else if (letti - 1 < c->argomenti) {
                printf("Il comando %s richiede un numero\n", c->nome);
            } else if (!c->azione(&valore, arg)) {
                break;
            }
        }
        printf("> ");
    }
    return 0;
}
