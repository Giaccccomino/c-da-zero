#include <stdio.h>
#include <stdbool.h>

typedef bool (*Predicato)(int valore, void *contesto);

int conta_se(const int *a, int n, Predicato p, void *contesto) {
    int c = 0;
    for (int i = 0; i < n; i++) {
        if (p(a[i], contesto)) {
            c++;
        }
    }
    return c;
}

static bool maggiore_di(int valore, void *contesto) {
    int soglia = *(int *)contesto;
    return valore > soglia;
}

static bool multiplo_di(int valore, void *contesto) {
    int divisore = *(int *)contesto;
    return valore % divisore == 0;
}

int main(void) {
    int v[] = {12, 5, 30, 18, 7, 42};
    int soglia = 15, divisore = 6;
    printf("Maggiori di %d: %d\n", soglia, conta_se(v, 6, maggiore_di, &soglia));
    printf("Multipli di %d: %d\n", divisore, conta_se(v, 6, multiplo_di, &divisore));
    return 0;
}
