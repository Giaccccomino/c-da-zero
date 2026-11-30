#include <stdio.h>

int main(void) {
    int voto;
    printf("Voto (0-30): ");
    if (scanf("%d", &voto) != 1) return 1;

    if (voto < 0 || voto > 30) {
        printf("Voto non valido.\n");
    } else if (voto < 18) {
        printf("Insufficiente.\n");
    } else if (voto < 24) {
        printf("Sufficiente.\n");
    } else if (voto < 28) {
        printf("Buono.\n");
    } else {
        printf("Ottimo!\n");
    }
    return 0;
}
