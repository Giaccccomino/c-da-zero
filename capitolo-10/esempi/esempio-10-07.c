#include <stdio.h>
#include <stdbool.h>

bool statistiche(const int a[], int n, int *min, int *max, double *media) {
    if (n <= 0) {
        return false;
    }
    int mn = a[0], mx = a[0];
    long long somma = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < mn) mn = a[i];
        if (a[i] > mx) mx = a[i];
        somma += a[i];
    }
    *min = mn;
    *max = mx;
    *media = (double)somma / n;
    return true;
}

int main(void) {
    int voti[] = {6, 8, 7, 9, 5, 8};
    int mn, mx;
    double m;
    if (statistiche(voti, 6, &mn, &mx, &m)) {
        printf("min %d, max %d, media %.2f\n", mn, mx, m);
    }
    return 0;
}
