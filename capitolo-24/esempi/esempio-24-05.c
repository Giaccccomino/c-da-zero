#include <stdio.h>
#include <stdarg.h>

double media(int quanti, ...) {
    if (quanti <= 0) {
        return 0;
    }
    va_list ap;
    va_start(ap, quanti);
    double somma = 0;
    for (int i = 0; i < quanti; i++) {
        somma += va_arg(ap, double);
    }
    va_end(ap);
    return somma / quanti;
}

int main(void) {
    printf("%.2f\n", media(3, 7.0, 8.5, 6.0));
    printf("%.2f\n", media(5, 1.0, 2.0, 3.0, 4.0, 5.0));
    return 0;
}
