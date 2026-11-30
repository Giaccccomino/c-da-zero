/* Esercizio 4.5 — un numero in più basi */
#include <stdio.h>

int main(void) {
    unsigned int n;
    printf("Numero intero non negativo: ");
    if (scanf("%u", &n) != 1) {
        fprintf(stderr, "Input non valido\n");
        return 1;
    }
    printf("Decimale:      %010u\n", n);
    printf("Ottale:        %010o\n", n);
    printf("Esadecimale:   %010x\n", n);
    printf("Esadecimale:   0x%08X\n", n);   /* 0x + 8 cifre = 10 caratteri */
    return 0;
}
