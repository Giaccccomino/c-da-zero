/* Esercizio 11.7 — calcolatrice da riga di comando: ./calcola 12 x 4 */
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc != 4 || strlen(argv[2]) != 1) {
        fprintf(stderr, "Uso: %s numero operatore numero  (operatori: + - x /)\n", argv[0]);
        return 1;
    }
    double a, b;
    char extra;
    if (sscanf(argv[1], "%lf%c", &a, &extra) != 1 || sscanf(argv[3], "%lf%c", &b, &extra) != 1) {
        fprintf(stderr, "Operandi non numerici\n");
        return 1;
    }
    switch (argv[2][0]) {
        case '+': printf("%g\n", a + b); break;
        case '-': printf("%g\n", a - b); break;
        case 'x': printf("%g\n", a * b); break;
        case '/':
            if (b == 0) {
                fprintf(stderr, "Divisione per zero\n");
                return 1;
            }
            printf("%g\n", a / b);
            break;
        default:
            fprintf(stderr, "Operatore sconosciuto: %s\n", argv[2]);
            return 1;
    }
    return 0;
}
