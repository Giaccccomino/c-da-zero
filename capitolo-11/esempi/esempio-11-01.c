#include <stdio.h>

int main(void) {
    int a[5] = {10, 20, 30, 40, 50};
    int *p = &a[0];

    printf("p     = %p, *p     = %d\n", (void *)p, *p);
    printf("p + 1 = %p, *(p+1) = %d\n", (void *)(p + 1), *(p + 1));
    printf("p + 4 = %p, *(p+4) = %d\n", (void *)(p + 4), *(p + 4));
    return 0;
}
