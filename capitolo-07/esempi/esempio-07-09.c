#include <stdio.h>

void hanoi(int n, char da, char a, char appoggio) {
    if (n == 0) {
        return;
    }
    hanoi(n - 1, da, appoggio, a);
    printf("Sposta il disco %d da %c a %c\n", n, da, a);
    hanoi(n - 1, appoggio, a, da);
}

int main(void) {
    hanoi(3, 'A', 'C', 'B');
    return 0;
}
