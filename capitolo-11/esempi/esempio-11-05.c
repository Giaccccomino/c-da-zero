#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Uso: %s numero [numero ...]\n", argv[0]);
        return 1;
    }
    double totale = 0;
    for (int i = 1; i < argc; i++) {
        double valore;
        if (sscanf(argv[i], "%lf", &valore) != 1) {
            fprintf(stderr, "'%s' non è un numero\n", argv[i]);
            return 1;
        }
        totale += valore;
    }
    printf("%g\n", totale);
    return 0;
}
