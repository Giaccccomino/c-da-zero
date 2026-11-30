#include <stdio.h>

int main(void) {
    int altezza;
    printf("Altezza: ");
    if (scanf("%d", &altezza) != 1 || altezza < 1) return 1;

    for (int riga = 1; riga <= altezza; riga++) {
        for (int s = 0; s < altezza - riga; s++) {
            putchar(' ');
        }
        for (int a = 0; a < 2 * riga - 1; a++) {
            putchar('*');
        }
        putchar('\n');
    }
    return 0;
}
