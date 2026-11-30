#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    printf("Quanti numeri vuoi inserire? ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int *numeri = malloc(n * sizeof *numeri);
    if (numeri == NULL) {
        fprintf(stderr, "Memoria insufficiente\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Numero %d: ", i + 1);
        if (scanf("%d", &numeri[i]) != 1) {
            free(numeri);
            return 1;
        }
    }

    printf("Al contrario:");
    for (int i = n - 1; i >= 0; i--) {
        printf(" %d", numeri[i]);
    }
    printf("\n");

    free(numeri);
    return 0;
}
