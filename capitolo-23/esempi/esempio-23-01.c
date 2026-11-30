#include <stdio.h>
#include <stdbool.h>
#include <limits.h>
#include <ctype.h>

bool stringa_a_int(const char *s, int *risultato) {
    if (s == NULL || *s == '\0') {
        return false;
    }
    bool negativo = false;
    if (*s == '+' || *s == '-') {
        negativo = (*s == '-');
        s++;
    }
    if (!isdigit((unsigned char)*s)) {
        return false;                  // nessuna cifra
    }
    // Accumuliamo il valore come negativo: l'intervallo negativo
    // è più ampio di uno, e così INT_MIN si rappresenta senza overflow.
    int valore = 0;
    for (; isdigit((unsigned char)*s); s++) {
        int cifra = *s - '0';
        if (valore < (INT_MIN + cifra) / 10) {
            return false;              // valore * 10 - cifra < INT_MIN
        }
        valore = valore * 10 - cifra;
    }
    if (*s != '\0') {
        return false;                  // caratteri extra
    }
    if (!negativo) {
        if (valore == INT_MIN) {
            return false;              // -INT_MIN non è rappresentabile
        }
        valore = -valore;
    }
    *risultato = valore;
    return true;
}

int main(void) {
    const char *prove[] = {"42", "-17", "2147483647", "-2147483648",
                           "2147483648", "12a", "", "-", " 5"};
    for (size_t i = 0; i < sizeof prove / sizeof prove[0]; i++) {
        int v;
        if (stringa_a_int(prove[i], &v)) {
            printf("\"%s\" -> %d\n", prove[i], v);
        } else {
            printf("\"%s\" -> non valido\n", prove[i]);
        }
    }
    return 0;
}
