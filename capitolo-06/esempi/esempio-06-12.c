#include <stdio.h>

int main(void) {
    int n;
    printf("Quanti numeri? ");
    if (scanf("%d", &n) != 1 || n < 1) return 1;

    long long precedente = 0, corrente = 1;
    for (int i = 0; i < n; i++) {
        printf("%lld ", precedente);
        long long successivo = precedente + corrente;
        precedente = corrente;
        corrente = successivo;
    }
    printf("\n");
    return 0;
}
