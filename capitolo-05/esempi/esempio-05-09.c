#include <stdio.h>

int main(void) {
    int mese, anno;
    printf("Mese e anno: ");
    if (scanf("%d %d", &mese, &anno) != 2) {
        fprintf(stderr, "Input non valido\n");
        return 1;
    }

    int giorni;
    switch (mese) {
        case 4: case 6: case 9: case 11:
            giorni = 30;
            break;
        case 2: {
            int bisestile = (anno % 4 == 0 && anno % 100 != 0) || anno % 400 == 0;
            giorni = bisestile ? 29 : 28;
            break;
        }
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            giorni = 31;
            break;
        default:
            fprintf(stderr, "Mese non valido\n");
            return 1;
    }
    printf("Il mese %d/%d ha %d giorni\n", mese, anno, giorni);
    return 0;
}
