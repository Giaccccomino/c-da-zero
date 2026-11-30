#include <stdio.h>

void trasforma(int a[], int n, int (*f)(int)) {
    for (int i = 0; i < n; i++) {
        a[i] = f(a[i]);
    }
}

int doppio(int x)   { return 2 * x; }
int quadrato(int x) { return x * x; }

int main(void) {
    int v[] = {1, 2, 3, 4, 5};
    trasforma(v, 5, quadrato);
    trasforma(v, 5, doppio);
    for (int i = 0; i < 5; i++) {
        printf("%d ", v[i]);    // 2 8 18 32 50
    }
    printf("\n");
    return 0;
}
