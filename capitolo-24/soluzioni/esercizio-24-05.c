/* Esercizio 24.5 — conversione tra basi da 2 a 36.
 * Uso: ./esercizio-24-05 ff 16 2 */
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

static int leggi_base(const char *s) {
    char *fine;
    long b = strtol(s, &fine, 10);
    return (*s != '\0' && *fine == '\0' && b >= 2 && b <= 36) ? (int)b : 0;
}

int main(int argc, char *argv[]) {
    if (argc != 4) {
        fprintf(stderr, "Uso: %s numero base_da base_a\n", argv[0]);
        return 1;
    }
    int da = leggi_base(argv[2]), a = leggi_base(argv[3]);
    if (da == 0 || a == 0) {
        fprintf(stderr, "Le basi devono essere tra 2 e 36\n");
        return 1;
    }
    char *fine;
    errno = 0;
    unsigned long long n = strtoull(argv[1], &fine, da);
    if (fine == argv[1] || *fine != '\0' || errno == ERANGE || argv[1][0] == '-') {
        fprintf(stderr, "'%s' non è un numero valido in base %d\n", argv[1], da);
        return 1;
    }
    const char cifre[] = "0123456789abcdefghijklmnopqrstuvwxyz";
    char buf[70];               /* 64 cifre binarie bastano e avanzano */
    int i = (int)sizeof buf - 1;
    buf[i] = '\0';
    do {
        buf[--i] = cifre[n % (unsigned)a];
        n /= (unsigned)a;
    } while (n > 0);
    printf("%s\n", &buf[i]);
    return 0;
}
