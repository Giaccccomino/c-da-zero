#include <stdio.h>

int main(void) {
    int temperatura;
    printf("Temperatura: ");
    if (scanf("%d", &temperatura) != 1) return 1;

    if (temperatura > 30)
        printf("Fa molto caldo, bevi tanta acqua!\n");

    printf("Buona giornata.\n");
    return 0;
}
