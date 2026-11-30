#include <stdio.h>

int quadrato(int x) {
    return x * x;
}

int main(void) {
    int a = quadrato(5);
    printf("5 al quadrato fa %d\n", a);
    printf("12 al quadrato fa %d\n", quadrato(12));
    printf("Somma di quadrati: %d\n", quadrato(3) + quadrato(4));
    return 0;
}
