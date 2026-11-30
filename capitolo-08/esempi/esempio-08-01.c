#include <stdio.h>

int main(void) {
    int quadrati[10];

    for (int i = 0; i < 10; i++) {
        quadrati[i] = i * i;
    }
    for (int i = 0; i < 10; i++) {
        printf("quadrati[%d] = %d\n", i, quadrati[i]);
    }
    return 0;
}
