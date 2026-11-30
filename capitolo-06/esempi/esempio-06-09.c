#include <stdio.h>

int main(void) {
    int c;
    int caratteri = 0, righe = 0, spazi = 0;

    while ((c = getchar()) != EOF) {
        caratteri++;
        if (c == '\n') {
            righe++;
        } else if (c == ' ' || c == '\t') {
            spazi++;
        }
    }
    printf("Caratteri: %d, righe: %d, spazi: %d\n", caratteri, righe, spazi);
    return 0;
}
