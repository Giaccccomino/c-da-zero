#include <stdio.h>

int quadrato(int x) {
    int risultato = x * x;
    return risultato;
}

int somma_quadrati(int a, int b) {
    int qa = quadrato(a);
    int qb = quadrato(b);
    return qa + qb;
}

int main(void) {
    int s = somma_quadrati(3, 4);
    printf("%d\n", s);
    return 0;
}
