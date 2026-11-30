#include <stdio.h>

int main(void) {
    int a, b;
    printf("Inserisci due numeri interi: ");
    if (scanf("%d %d", &a, &b) != 2) {
        fprintf(stderr, "Errore: servono due numeri interi.\n");
        return 1;
    }
    printf("La somma è %d\n", a + b);
    return 0;
}
