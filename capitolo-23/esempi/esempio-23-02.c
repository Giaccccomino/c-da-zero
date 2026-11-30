#include <stdio.h>
int main(void) {
    int i = 1, passi = 0;
    while (i > 0) {
        i *= 2;
        passi++;
    }
    printf("passi: %d\n", passi);
    return 0;
}
