#include <stdio.h>

int main(void) {
    char riga[100];
    int eta;

    printf("Quanti anni hai? ");
    if (fgets(riga, sizeof riga, stdin) == NULL) {
        return 1;
    }
    if (sscanf(riga, "%d", &eta) != 1) {
        fprintf(stderr, "Non è un numero valido.\n");
        return 1;
    }
    printf("Hai %d anni.\n", eta);
    return 0;
}
