#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *concatena(const char *a, const char *b) {
    size_t la = strlen(a), lb = strlen(b);
    char *r = malloc(la + lb + 1);
    if (r == NULL) {
        return NULL;
    }
    memcpy(r, a, la);
    memcpy(r + la, b, lb + 1);   // copia anche il terminatore di b
    return r;
}

int main(void) {
    char *s = concatena("Memoria ", "dinamica");
    if (s != NULL) {
        printf("%s (%zu caratteri)\n", s, strlen(s));
        free(s);
    }
    return 0;
}
