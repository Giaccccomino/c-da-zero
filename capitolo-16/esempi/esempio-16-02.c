#include <stdio.h>

int contatore_chiamate = 0;     // variabile globale

void funzione(void) {
    contatore_chiamate++;
}

int main(void) {
    for (int i = 0; i < 5; i++) {
        funzione();
    }
    printf("Chiamate: %d\n", contatore_chiamate);   // 5
    return 0;
}
