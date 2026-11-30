#include <stdio.h>
#include <limits.h>

int main(void) {
    int x = INT_MAX;
    printf("x     = %d\n", x);
    x = x + 1;   // comportamento indefinito!
    printf("x + 1 = %d\n", x);
    return 0;
}
