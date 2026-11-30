#include <stdio.h>

int somma(const int *inizio, const int *fine) {
    int s = 0;
    for (const int *p = inizio; p < fine; p++) {
        s += *p;
    }
    return s;
}

int main(void) {
    int a[] = {3, 1, 4, 1, 5, 9, 2, 6};
    int n = sizeof a / sizeof a[0];
    printf("%d\n", somma(a, a + n));   // 31
    return 0;
}
