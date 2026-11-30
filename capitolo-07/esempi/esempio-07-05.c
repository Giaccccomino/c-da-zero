#include <stdio.h>

void raddoppia(int x) {
    x = x * 2;
    printf("Dentro la funzione: x = %d\n", x);
}

int main(void) {
    int numero = 10;
    raddoppia(numero);
    printf("Nel main: numero = %d\n", numero);
    return 0;
}
