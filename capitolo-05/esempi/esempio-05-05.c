#include <stdio.h>

int main(void) {
    double a, b;
    char op;

    printf("Operazione (es. 7 * 3): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        fprintf(stderr, "Formato non valido\n");
        return 1;
    }

    switch (op) {
        case '+':
            printf("= %g\n", a + b);
            break;
        case '-':
            printf("= %g\n", a - b);
            break;
        case '*':
        case 'x':
            printf("= %g\n", a * b);
            break;
        case '/':
            if (b == 0) {
                fprintf(stderr, "Divisione per zero\n");
                return 1;
            }
            printf("= %g\n", a / b);
            break;
        default:
            fprintf(stderr, "Operatore '%c' sconosciuto\n", op);
            return 1;
    }
    return 0;
}
