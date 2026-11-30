#include <stdio.h>

int main(void) {
    int numero;
    printf("Inserisci un numero intero: ");
    if (scanf("%d", &numero) != 1) return 1;

    if (numero % 2 == 0) {
        printf("%d è pari.\n", numero);
    } else {
        printf("%d è dispari.\n", numero);
    }
    return 0;
}
