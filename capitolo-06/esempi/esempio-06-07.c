#include <stdio.h>

int main(void) {
    for (int riga = 1; riga <= 10; riga++) {
        for (int colonna = 1; colonna <= 10; colonna++) {
            printf("%4d", riga * colonna);
        }
        printf("\n");
    }
    return 0;
}
