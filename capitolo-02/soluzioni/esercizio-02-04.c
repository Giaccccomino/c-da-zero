/* Esercizio 2.4 — dimensioni e limiti dei tipi interi */
#include <stdio.h>
#include <limits.h>

int main(void) {
    printf("%-16s %6s %22s %22s\n", "tipo", "byte", "minimo", "massimo");
    printf("%-16s %6zu %22d %22d\n", "short", sizeof(short), SHRT_MIN, SHRT_MAX);
    printf("%-16s %6zu %22d %22u\n", "unsigned short", sizeof(unsigned short), 0, (unsigned)USHRT_MAX);
    printf("%-16s %6zu %22d %22d\n", "int", sizeof(int), INT_MIN, INT_MAX);
    printf("%-16s %6zu %22lld %22lld\n", "long long", sizeof(long long), LLONG_MIN, LLONG_MAX);
    return 0;
}
