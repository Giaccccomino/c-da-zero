#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

bool ip_da_stringa(const char *s, uint32_t *ip) {
    unsigned a, b, c, d;
    char extra;
    if (sscanf(s, "%u.%u.%u.%u%c", &a, &b, &c, &d, &extra) != 4) {
        return false;
    }
    if (a > 255 || b > 255 || c > 255 || d > 255) {
        return false;
    }
    *ip = ((uint32_t)a << 24) | ((uint32_t)b << 16) | ((uint32_t)c << 8) | d;
    return true;
}

void ip_a_stringa(uint32_t ip, char *buf, size_t dim) {
    snprintf(buf, dim, "%u.%u.%u.%u",
             (unsigned)(ip >> 24) & 0xFF, (unsigned)(ip >> 16) & 0xFF,
             (unsigned)(ip >> 8) & 0xFF, (unsigned)ip & 0xFF);
}

bool stessa_sottorete(uint32_t a, uint32_t b, unsigned prefisso) {
    uint32_t maschera = prefisso == 0 ? 0 : UINT32_MAX << (32 - prefisso);
    return (a & maschera) == (b & maschera);
}

int main(void) {
    uint32_t x, y;
    if (ip_da_stringa("192.168.1.10", &x) && ip_da_stringa("192.168.1.200", &y)) {
        char buf[16];
        ip_a_stringa(x, buf, sizeof buf);
        printf("%s -> 0x%08X\n", buf, (unsigned)x);
        printf("Stessa /24? %s\n", stessa_sottorete(x, y, 24) ? "sì" : "no");
        printf("Stessa /25? %s\n", stessa_sottorete(x, y, 25) ? "sì" : "no");
    }
    return 0;
}
