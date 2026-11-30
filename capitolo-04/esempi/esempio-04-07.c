#include <stdio.h>
#include <string.h>

int main(void) {
    char prodotto[40];
    char riga[100];
    int quantita;
    double prezzo;

    printf("Prodotto: ");
    if (fgets(prodotto, sizeof prodotto, stdin) == NULL) return 1;
    prodotto[strcspn(prodotto, "\n")] = '\0';

    printf("Quantità: ");
    if (fgets(riga, sizeof riga, stdin) == NULL ||
        sscanf(riga, "%d", &quantita) != 1) {
        fprintf(stderr, "Quantità non valida\n");
        return 1;
    }

    printf("Prezzo unitario: ");
    if (fgets(riga, sizeof riga, stdin) == NULL ||
        sscanf(riga, "%lf", &prezzo) != 1) {
        fprintf(stderr, "Prezzo non valido\n");
        return 1;
    }

    printf("\n--------------------------------\n");
    printf("%-20s x%3d\n", prodotto, quantita);
    printf("%-20s %8.2f EUR\n", "Prezzo unitario", prezzo);
    printf("%-20s %8.2f EUR\n", "TOTALE", prezzo * quantita);
    printf("--------------------------------\n");
    return 0;
}
