#include <stdio.h>

int main(void) {
    double a = 0.1 + 0.2;
    printf("%.20f\n", a);
    if (a == 0.3) {
        printf("Uguali\n");
    } else {
        printf("Diversi!\n");
    }
    return 0;
}
