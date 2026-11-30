#include <stdio.h>
#include <stdbool.h>

bool e_primo(int n);
int leggi_intero_positivo(const char *messaggio);
void stampa_primi_fino_a(int limite);

int main(void) {
    int limite = leggi_intero_positivo("Fino a quale numero? ");
    stampa_primi_fino_a(limite);
    return 0;
}

bool e_primo(int n) {
    if (n < 2) {
        return false;
    }
    for (int d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            return false;
        }
    }
    return true;
}

int leggi_intero_positivo(const char *messaggio) {
    int valore;
    for (;;) {
        printf("%s", messaggio);
        if (scanf("%d", &valore) == 1 && valore > 0) {
            return valore;
        }
        printf("Serve un intero positivo.\n");
        int c;
        while ((c = getchar()) != '\n' && c != EOF) { }
        if (c == EOF) {
            return 1;
        }
    }
}

void stampa_primi_fino_a(int limite) {
    int trovati = 0;
    for (int n = 2; n <= limite; n++) {
        if (e_primo(n)) {
            printf("%6d", n);
            trovati++;
            if (trovati % 10 == 0) {
                printf("\n");
            }
        }
    }
    printf("\nTrovati %d numeri primi.\n", trovati);
}
