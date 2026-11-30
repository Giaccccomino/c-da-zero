#include <stdio.h>

enum { RIGHE = 3, COLONNE = 4 };

int main(void) {
    int m[RIGHE][COLONNE] = {
        {1,  2,  3,  4},
        {5,  6,  7,  8},
        {9, 10, 11, 12}
    };

    for (int r = 0; r < RIGHE; r++) {
        int somma_riga = 0;
        for (int c = 0; c < COLONNE; c++) {
            printf("%4d", m[r][c]);
            somma_riga += m[r][c];
        }
        printf("  | %d\n", somma_riga);
    }
    return 0;
}
