#include <stdio.h>

int main(void) {
    printf("%-12s %8s %10s\n", "Prodotto", "Quantità", "Prezzo");
    printf("%-12s %8d %10.2f\n", "Penne", 12, 1.20);
    printf("%-12s %8d %10.2f\n", "Quaderni", 5, 3.50);
    printf("%-12s %8d %10.2f\n", "Zaino", 1, 45.90);
    return 0;
}
