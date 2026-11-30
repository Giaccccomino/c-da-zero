#include <stdio.h>

int main(void) {
    int n;
    printf("n: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        fprintf(stderr, "Serve un intero non negativo\n");
        return 1;
    }

    unsigned long long fattoriale = 1;
    for (int i = 2; i <= n; i++) {
        fattoriale *= i;
    }
    printf("%d! = %llu\n", n, fattoriale);
    return 0;
}
