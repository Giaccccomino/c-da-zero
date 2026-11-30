#include <stdio.h>
#include <string.h>

typedef enum { CAT_ELETTRONICA, CAT_CASA, CAT_LIBRI, NUM_CATEGORIE } Categoria;

static const char *nomi_categorie[NUM_CATEGORIE] = {"Elettronica", "Casa", "Libri"};

typedef struct {
    int codice;
    char descrizione[40];
    Categoria categoria;
    int quantita;
    double prezzo;
} Articolo;

void stampa_articolo(const Articolo *a) {
    printf("%5d  %-25s %-12s %5d %9.2f\n", a->codice, a->descrizione,
           nomi_categorie[a->categoria], a->quantita, a->prezzo);
}

Articolo *cerca(Articolo inv[], int n, int codice) {
    for (int i = 0; i < n; i++) {
        if (inv[i].codice == codice) {
            return &inv[i];
        }
    }
    return NULL;
}

double valore_categoria(const Articolo inv[], int n, Categoria c) {
    double totale = 0;
    for (int i = 0; i < n; i++) {
        if (inv[i].categoria == c) {
            totale += inv[i].quantita * inv[i].prezzo;
        }
    }
    return totale;
}

int main(void) {
    Articolo inventario[] = {
        {101, "Cuffie bluetooth", CAT_ELETTRONICA, 25, 39.90},
        {102, "Caricatore USB-C", CAT_ELETTRONICA, 60, 15.50},
        {201, "Set di pentole",   CAT_CASA,         8, 89.00},
        {301, "Manuale di C",     CAT_LIBRI,       40, 29.90},
    };
    int n = sizeof inventario / sizeof inventario[0];

    Articolo *a = cerca(inventario, n, 201);
    if (a != NULL) {
        a->quantita -= 3;    // venduti 3 set di pentole
    }

    for (int i = 0; i < n; i++) {
        stampa_articolo(&inventario[i]);
    }
    printf("\n");
    for (Categoria c = 0; c < NUM_CATEGORIE; c++) {
        printf("Valore %-12s %10.2f\n", nomi_categorie[c],
               valore_categoria(inventario, n, c));
    }
    return 0;
}
