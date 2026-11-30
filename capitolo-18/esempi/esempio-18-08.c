#include <stdio.h>

void stampa_int(int x)            { printf("int: %d\n", x); }
void stampa_double(double x)      { printf("double: %g\n", x); }
void stampa_stringa(const char *s){ printf("stringa: %s\n", s); }

#define stampa(x) _Generic((x),          \
    int:          stampa_int,            \
    double:       stampa_double,         \
    char *:       stampa_stringa,        \
    const char *: stampa_stringa         \
)(x)

int main(void) {
    stampa(42);
    stampa(3.14);
    stampa("ciao");
    return 0;
}
