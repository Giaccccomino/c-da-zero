#include <stdio.h>
#include <stdlib.h>

int confronta_int(const void *pa, const void *pb) {
    int a = *(const int *)pa;
    int b = *(const int *)pb;
    return (a > b) - (a < b);
}

int main(void) {
    int v[] = {42, 7, 19, 3, 88, 25, 7};
    size_t n = sizeof v / sizeof v[0];

    qsort(v, n, sizeof v[0], confronta_int);

    for (size_t i = 0; i < n; i++) {
        printf("%d ", v[i]);   // 3 7 7 19 25 42 88
    }
    printf("\n");
    return 0;
}
