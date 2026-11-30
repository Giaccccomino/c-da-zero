#include <stdio.h>

int quadrato(int x);    // prototipo

int main(void) {
    printf("%d\n", quadrato(5));   // ora va bene
    return 0;
}

int quadrato(int x) {   // definizione
    return x * x;
}
