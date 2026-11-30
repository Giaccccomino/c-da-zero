#include <stdio.h>

int main(void) {
    int c;
    printf("Scrivi una lettera: ");
    c = getchar();
    printf("Hai scritto '%c', codice %d\n", c, c);
    return 0;
}
