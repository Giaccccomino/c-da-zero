#include <stdio.h>
#include <limits.h>

int main(void) {
    printf("int va da %d a %d\n", INT_MIN, INT_MAX);
    printf("unsigned int arriva a %u\n", UINT_MAX);
    printf("long long va da %lld a %lld\n", LLONG_MIN, LLONG_MAX);
    printf("Un char ha %d bit\n", CHAR_BIT);
    return 0;
}
