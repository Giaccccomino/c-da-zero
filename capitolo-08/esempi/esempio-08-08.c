#include <stdio.h>

void ruota_sinistra(int a[], int n) {
    if (n < 2) {
        return;
    }
    int primo = a[0];
    for (int i = 0; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    a[n - 1] = primo;
}

void stampa(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(void) {
    int v[] = {1, 2, 3, 4, 5};
    int n = sizeof v / sizeof v[0];
    ruota_sinistra(v, n);
    stampa(v, n);
    return 0;
}
