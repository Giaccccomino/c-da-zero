#include <stdio.h>

void scambia(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

void ordina_tre(int *a, int *b, int *c) {
    if (*a > *b) scambia(a, b);
    if (*b > *c) scambia(b, c);
    if (*a > *b) scambia(a, b);
}

int main(void) {
    int x = 9, y = 2, z = 5;
    ordina_tre(&x, &y, &z);
    printf("%d %d %d\n", x, y, z);   // 2 5 9
    return 0;
}
