#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint32_t x = 0x12345678;
    unsigned char *byte = (unsigned char *)&x;
    printf("Primo byte in memoria: 0x%02X -> %s\n", byte[0],
           byte[0] == 0x78 ? "little-endian" : "big-endian");
    return 0;
}
