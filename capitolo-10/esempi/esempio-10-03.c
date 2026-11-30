#include <stdio.h>

void scambia(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x = 3, y = 7;
    scambia(&x, &y);
    printf("x = %d, y = %d\n", x, y);   // x = 7, y = 3
    return 0;
}
