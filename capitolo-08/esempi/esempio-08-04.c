#include <stdio.h>

int somma(const int a[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++) {
        s += a[i];
    }
    return s;
}

int main(void) {
    int numeri[] = {4, 8, 15, 16, 23, 42};
    int n = sizeof numeri / sizeof numeri[0];
    printf("Somma: %d\n", somma(numeri, n));
    return 0;
}
