#include <stdio.h>
#include <stdbool.h>

enum { LIMITE = 100 };

int main(void) {
    bool primo[LIMITE + 1];
    for (int i = 0; i <= LIMITE; i++) {
        primo[i] = true;
    }
    primo[0] = primo[1] = false;

    for (int i = 2; i * i <= LIMITE; i++) {
        if (primo[i]) {
            for (int multiplo = i * i; multiplo <= LIMITE; multiplo += i) {
                primo[multiplo] = false;
            }
        }
    }

    for (int i = 2; i <= LIMITE; i++) {
        if (primo[i]) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
