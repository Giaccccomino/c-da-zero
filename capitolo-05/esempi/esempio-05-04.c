#include <stdio.h>

int main(void) {
    int giorno;
    printf("Giorno della settimana (1-7): ");
    if (scanf("%d", &giorno) != 1) return 1;

    switch (giorno) {
        case 1:
            printf("Lunedì\n");
            break;
        case 2:
            printf("Martedì\n");
            break;
        case 3:
            printf("Mercoledì\n");
            break;
        case 4:
            printf("Giovedì\n");
            break;
        case 5:
            printf("Venerdì\n");
            break;
        case 6:
        case 7:
            printf("Fine settimana!\n");
            break;
        default:
            printf("Numero non valido\n");
            break;
    }
    return 0;
}
