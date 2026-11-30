#include <stdio.h>
#include <stdbool.h>
#include "pila.h"

static char apertura_di(char c) {
    switch (c) {
        case ')': return '(';
        case ']': return '[';
        case '}': return '{';
        default:  return 0;
    }
}

bool parentesi_bilanciate(const char *s) {
    Pila *p = pila_crea();
    if (p == NULL) {
        return false;
    }
    bool ok = true;
    for (; *s != '\0' && ok; s++) {
        if (*s == '(' || *s == '[' || *s == '{') {
            ok = pila_push(p, *s);
        } else if (apertura_di(*s) != 0) {
            int cima;
            ok = pila_pop(p, &cima) && cima == apertura_di(*s);
        }
    }
    ok = ok && pila_vuota(p);   // non devono restare parentesi aperte
    pila_distruggi(p);
    return ok;
}

int main(void) {
    const char *prove[] = {"a[i] = (b + c) * {d}", "f(x[3)]", "((a + b)", "{[()()]}"};
    for (int i = 0; i < 4; i++) {
        printf("%-22s %s\n", prove[i], parentesi_bilanciate(prove[i]) ? "OK" : "ERRATO");
    }
    return 0;
}
