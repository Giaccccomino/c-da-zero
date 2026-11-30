/* Esercizio 22.6 — test unitari per alcune funzioni sulle stringhe del capitolo 9 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

static int eseguiti = 0, falliti = 0;
#define VERIFICA(c) do { eseguiti++; if (!(c)) { falliti++; \
    fprintf(stderr, "FALLITO %s:%d: %s\n", __FILE__, __LINE__, #c); } } while (0)

/* --- funzioni da testare (dal capitolo 9) --- */
int conta_parole(const char s[]) {
    int parole = 0;
    bool dentro = false;
    for (int i = 0; s[i] != '\0'; i++) {
        if (isspace((unsigned char)s[i])) dentro = false;
        else if (!dentro) { dentro = true; parole++; }
    }
    return parole;
}

void rimuovi_spazi_esterni(char s[]) {
    size_t inizio = 0;
    while (s[inizio] != '\0' && isspace((unsigned char)s[inizio])) inizio++;
    size_t fine = strlen(s);
    while (fine > inizio && isspace((unsigned char)s[fine - 1])) fine--;
    memmove(s, s + inizio, fine - inizio);
    s[fine - inizio] = '\0';
}

void cesare(char s[], int k) {
    k = ((k % 26) + 26) % 26;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isupper(c))      s[i] = (char)('A' + (c - 'A' + k) % 26);
        else if (islower(c)) s[i] = (char)('a' + (c - 'a' + k) % 26);
    }
}

/* --- test --- */
static void test_conta_parole(void) {
    VERIFICA(conta_parole("") == 0);
    VERIFICA(conta_parole("   ") == 0);
    VERIFICA(conta_parole("ciao") == 1);
    VERIFICA(conta_parole("  ciao  ") == 1);
    VERIFICA(conta_parole("a b\tc\nd") == 4);
}

static void test_trim(void) {
    char a[] = "  ciao  ";   rimuovi_spazi_esterni(a); VERIFICA(strcmp(a, "ciao") == 0);
    char b[] = "";           rimuovi_spazi_esterni(b); VERIFICA(strcmp(b, "") == 0);
    char c[] = "   \t\n";    rimuovi_spazi_esterni(c); VERIFICA(strcmp(c, "") == 0);
    char d[] = "x";          rimuovi_spazi_esterni(d); VERIFICA(strcmp(d, "x") == 0);
    char e[] = " a b ";      rimuovi_spazi_esterni(e); VERIFICA(strcmp(e, "a b") == 0);
}

static void test_cesare(void) {
    char a[] = "xyz";    cesare(a, 3);   VERIFICA(strcmp(a, "abc") == 0);
    char b[] = "ABC";    cesare(b, -1);  VERIFICA(strcmp(b, "ZAB") == 0);
    char c[] = "Ciao!";  cesare(c, 26);  VERIFICA(strcmp(c, "Ciao!") == 0);
    char d[] = "Roma";   cesare(d, 55);  cesare(d, -55); VERIFICA(strcmp(d, "Roma") == 0);
    char e[] = "";       cesare(e, 5);   VERIFICA(strcmp(e, "") == 0);
}

int main(void) {
    test_conta_parole();
    test_trim();
    test_cesare();
    printf("%d test, %d falliti\n", eseguiti, falliti);
    return falliti == 0 ? 0 : 1;
}
