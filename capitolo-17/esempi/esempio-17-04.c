#include <stdio.h>
#include <stdint.h>

uint32_t inverti_bit(uint32_t x) {
    uint32_t r = 0;
    for (int i = 0; i < 32; i++) {
        r = (r << 1) | (x & 1u);   // aggiunge a destra il bit più basso di x
        x >>= 1;
    }
    return r;
}

int main(void) {
    printf("0x%08X\n", (unsigned)inverti_bit(0x00000001u));   // 0x80000000
    printf("0x%08X\n", (unsigned)inverti_bit(0x0000000Fu));   // 0xF0000000
    return 0;
}
