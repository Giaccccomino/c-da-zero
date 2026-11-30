#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

enum { MAX = 100 };

bool valuta_rpn(const char *espr, double *risultato) {
    double pila[MAX];
    int cima = 0;
    char copia[256];
    snprintf(copia, sizeof copia, "%s", espr);

    for (char *tok = strtok(copia, " "); tok != NULL; tok = strtok(NULL, " ")) {
        if (strlen(tok) == 1 && strchr("+-*/", tok[0]) != NULL) {
            if (cima < 2) {
                return false;              // operandi insufficienti
            }
            double b = pila[--cima];
            double a = pila[--cima];
            switch (tok[0]) {
                case '+': pila[cima++] = a + b; break;
                case '-': pila[cima++] = a - b; break;
                case '*': pila[cima++] = a * b; break;
                case '/': pila[cima++] = a / b; break;
            }
        } else {
            char *fine;
            double v = strtod(tok, &fine);
            if (*fine != '\0' || cima == MAX) {
                return false;              // non è un numero, o pila piena
            }
            pila[cima++] = v;
        }
    }
    if (cima != 1) {
        return false;                      // troppi operandi
    }
    *risultato = pila[0];
    return true;
}

int main(void) {
    const char *prove[] = {"3 4 + 2 *", "5 1 2 + 4 * + 3 -", "2 +", "1 2 3"};
    for (int i = 0; i < 4; i++) {
        double r;
        if (valuta_rpn(prove[i], &r)) {
            printf("%-20s = %g\n", prove[i], r);
        } else {
            printf("%-20s : espressione non valida\n", prove[i]);
        }
    }
    return 0;
}
