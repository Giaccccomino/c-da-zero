#include <stdio.h>
#include <stddef.h>

struct esempio { char a; int b; char c; };

int main(void) {
    printf("sizeof = %zu\n", sizeof(struct esempio));
    printf("a a offset %zu\n", offsetof(struct esempio, a));
    printf("b a offset %zu\n", offsetof(struct esempio, b));
    printf("c a offset %zu\n", offsetof(struct esempio, c));
    return 0;
}
