#include <stdio.h>
#include <math.h>

int main(void) {
    printf("%4s %8s %10s %10s\n", "n", "n^2", "n^3", "radice");
    for (int n = 1; n <= 5; n++) {
        printf("%4d %8d %10d %10.4f\n", n, n * n, n * n * n, sqrt(n));
    }
    return 0;
}
