#include <stdio.h>

int main(void) {
    const char elementi[] = {'A', 'B', 'C', 'D'};
    const int n = 4;

    for (unsigned maschera = 0; maschera < (1u << n); maschera++) {
        printf("{");
        int primo = 1;
        for (int i = 0; i < n; i++) {
            if (maschera & (1u << i)) {
                printf(primo ? "%c" : ", %c", elementi[i]);
                primo = 0;
            }
        }
        printf("}\n");
    }
    return 0;
}
