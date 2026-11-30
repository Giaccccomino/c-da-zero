#include <stdio.h>

int main(void) {
    int a = 5;
    int b = ++a;   // a diventa 6, poi b = 6
    printf("a = %d, b = %d\n", a, b);

    int c = 5;
    int d = c++;   // d = 5, poi c diventa 6
    printf("c = %d, d = %d\n", c, d);
    return 0;
}
