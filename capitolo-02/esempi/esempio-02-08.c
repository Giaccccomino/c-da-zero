#include <stdio.h>

#define ALIQUOTA_IVA 0.22

int main(void) {
    const double prezzo_unitario = 12.50;
    int quantita = 4;

    double imponibile = prezzo_unitario * quantita;
    double iva = imponibile * ALIQUOTA_IVA;
    double totale = imponibile + iva;

    printf("Quantità:    %d\n", quantita);
    printf("Imponibile:  %.2f euro\n", imponibile);
    printf("IVA (22%%):   %.2f euro\n", iva);
    printf("Totale:      %.2f euro\n", totale);
    return 0;
}
