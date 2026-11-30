/* Esercizio 8.6 — fusione di due array ordinati */
#include <stdio.h>

/* c deve avere spazio per na + nb elementi */
void fondi(const int a[], int na, const int b[], int nb, int c[]) {
    int i = 0, j = 0, k = 0;
    while (i < na && j < nb) {
        if (a[i] <= b[j]) {
            c[k++] = a[i++];
        } else {
            c[k++] = b[j++];
        }
    }
    while (i < na) c[k++] = a[i++];
    while (j < nb) c[k++] = b[j++];
}

int main(void) {
    int a[] = {1, 4, 9, 12};
    int b[] = {2, 3, 10, 15, 20};
    int c[9];
    fondi(a, 4, b, 5, c);
    for (int i = 0; i < 9; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");
    return 0;
}
