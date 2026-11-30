#include <stdio.h>

char *mia_strchr(const char *s, int c) {
    char cercato = (char)c;
    for (; *s != '\0'; s++) {
        if (*s == cercato) {
            return (char *)s;
        }
    }
    return cercato == '\0' ? (char *)s : NULL;
}

int main(void) {
    const char *t = "puntatori";
    char *p = mia_strchr(t, 't');
    if (p) {
        printf("%s (posizione %td)\n", p, p - t);   // tatori (posizione 3)
    }
    return 0;
}
