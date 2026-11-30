/* Esercizio 22.4 — lettura di una matrice da file con lo schema goto.
 * Formato: nella prima riga righe e colonne, poi i valori. */
#include <stdio.h>
#include <stdlib.h>

typedef enum { ERR_OK, ERR_FILE, ERR_FORMATO, ERR_VALORI, ERR_MEMORIA } Errore;

typedef struct {
    int righe, colonne;
    double *dati;          /* blocco unico: elemento (r, c) in dati[r * colonne + c] */
} Matrice;

Errore leggi_matrice(const char *nome, Matrice *out) {
    Errore err = ERR_OK;
    FILE *f = NULL;
    double *dati = NULL;
    int righe, colonne;

    f = fopen(nome, "r");
    if (f == NULL) { err = ERR_FILE; goto fine; }

    if (fscanf(f, "%d %d", &righe, &colonne) != 2 || righe <= 0 || colonne <= 0 ||
        righe > 10000 || colonne > 10000) {
        err = ERR_FORMATO;
        goto fine;
    }
    dati = calloc((size_t)righe * (size_t)colonne, sizeof *dati);
    if (dati == NULL) { err = ERR_MEMORIA; goto fine; }

    for (long i = 0; i < (long)righe * colonne; i++) {
        if (fscanf(f, "%lf", &dati[i]) != 1) { err = ERR_VALORI; goto fine; }
    }
    out->righe = righe;
    out->colonne = colonne;
    out->dati = dati;
    dati = NULL;           /* ora la memoria appartiene al chiamante */

fine:
    free(dati);
    if (f != NULL) fclose(f);
    return err;
}

int main(int argc, char *argv[]) {
    static const char *msg[] = {"ok", "impossibile aprire il file", "intestazione non valida",
                                "valori mancanti o non numerici", "memoria insufficiente"};
    if (argc != 2) {
        fprintf(stderr, "Uso: %s file\n", argv[0]);
        return 1;
    }
    Matrice m;
    Errore e = leggi_matrice(argv[1], &m);
    if (e != ERR_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], msg[e]);
        return 1;
    }
    for (int r = 0; r < m.righe; r++) {
        for (int c = 0; c < m.colonne; c++) printf("%8.2f", m.dati[r * m.colonne + c]);
        printf("\n");
    }
    free(m.dati);
    return 0;
}
