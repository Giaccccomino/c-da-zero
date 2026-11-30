#include <stdio.h>

int main(void) {
    int a, b, c;
    printf("Tre numeri: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        fprintf(stderr, "Input non valido\n");
        return 1;
    }

    int massimo = a;
    if (b > massimo) {
        massimo = b;
    }
    if (c > massimo) {
        massimo = c;
    }
    printf("Il maggiore è %d\n", massimo);
    return 0;
}
