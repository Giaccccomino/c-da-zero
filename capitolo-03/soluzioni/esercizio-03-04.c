/* Esercizio 3.4 — numero minimo di banconote e monete */
#include <stdio.h>

int main(void) {
    int importo = 3787;   /* in centesimi: 37,87 euro */
    int resto = importo;

    int da20 = resto / 2000; resto %= 2000;
    int da10 = resto / 1000; resto %= 1000;
    int da5  = resto / 500;  resto %= 500;
    int da2  = resto / 200;  resto %= 200;
    int da1  = resto / 100;  resto %= 100;
    int c50  = resto / 50;   resto %= 50;
    int c20  = resto / 20;   resto %= 20;
    int c10  = resto / 10;   resto %= 10;
    int c5   = resto / 5;    resto %= 5;
    int c2   = resto / 2;    resto %= 2;
    int c1   = resto;

    printf("Importo: %d,%02d euro\n", importo / 100, importo % 100);
    printf("20 euro: %d, 10 euro: %d, 5 euro: %d, 2 euro: %d, 1 euro: %d\n",
           da20, da10, da5, da2, da1);
    printf("50 cent: %d, 20 cent: %d, 10 cent: %d, 5 cent: %d, 2 cent: %d, 1 cent: %d\n",
           c50, c20, c10, c5, c2, c1);
    return 0;
}
