#include <stdio.h>

int main(void) {
    int x = 42;
    int *p = &x;

    printf("x  = %d\n", x);
    printf("*p = %d\n", *p);    // legge x attraverso p

    *p = 100;                   // scrive in x attraverso p
    printf("x  = %d\n", x);     // 100

    (*p)++;                     // incrementa x
    printf("x  = %d\n", x);     // 101
    return 0;
}
