#include <stdio.h>

void stampa_cifre(int n) {
    if (n >= 10) {
        stampa_cifre(n / 10);   // prima stampa le cifre più significative
    }
    printf("%d ", n % 10);      // poi l'ultima
}

int main(void) {
    stampa_cifre(4096);
    printf("\n");
    return 0;
}
