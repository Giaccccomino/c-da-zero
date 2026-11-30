#include <stdio.h>
#include <stdint.h>

void stampa_binario(uint32_t x, int bit) {
    for (int i = bit - 1; i >= 0; i--) {
        putchar((x >> i) & 1u ? '1' : '0');
        if (i % 4 == 0 && i != 0) {
            putchar(' ');
        }
    }
    putchar('\n');
}

int main(void) {
    stampa_binario(105, 8);          // 0110 1001
    stampa_binario(0xCAFE, 16);      // 1100 1010 1111 1110
    return 0;
}
