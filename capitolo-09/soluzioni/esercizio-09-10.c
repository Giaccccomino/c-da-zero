/* Esercizio 9.10 — numeri romani, in entrambe le direzioni */
#include <stdio.h>
#include <string.h>

static const int valori[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
static const char *simboli[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

/* dest deve avere almeno 16 byte (il più lungo è MMMDCCCLXXXVIII) */
void in_romano(int n, char dest[]) {
    dest[0] = '\0';
    for (int i = 0; i < 13; i++) {
        while (n >= valori[i]) {
            strcat(dest, simboli[i]);
            n -= valori[i];
        }
    }
}

static int valore_simbolo(char c) {
    switch (c) {
        case 'I': return 1;    case 'V': return 5;    case 'X': return 10;
        case 'L': return 50;   case 'C': return 100;  case 'D': return 500;
        case 'M': return 1000; default:  return 0;
    }
}

/* Restituisce il valore, o 0 se la stringa contiene simboli non validi */
int da_romano(const char s[]) {
    int totale = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        int v = valore_simbolo(s[i]);
        if (v == 0) return 0;
        int successivo = valore_simbolo(s[i + 1]);
        totale += (v < successivo) ? -v : v;   /* IV: la I si sottrae */
    }
    return totale;
}

int main(void) {
    int prove[] = {4, 9, 14, 1994, 2026, 3999};
    char buf[16];
    for (int i = 0; i < 6; i++) {
        in_romano(prove[i], buf);
        printf("%4d -> %-16s -> %d\n", prove[i], buf, da_romano(buf));
    }
    return 0;
}
