/* test_attivita.c — test unitari del modello e dell'archivio */
#include <stdio.h>
#include <string.h>

#include "archivio.h"
#include "attivita.h"

static int eseguiti = 0, falliti = 0;

#define VERIFICA(cond)                                                     \
    do {                                                                   \
        eseguiti++;                                                        \
        if (!(cond)) {                                                     \
            falliti++;                                                     \
            fprintf(stderr, "FALLITO %s:%d: %s\n", __FILE__, __LINE__, #cond); \
        }                                                                  \
    } while (0)

static void test_date(void) {
    int d;
    VERIFICA(data_da_stringa("30/11/2026", &d) && d == 20261130);
    VERIFICA(data_da_stringa("29/02/2024", &d));          /* bisestile */
    VERIFICA(!data_da_stringa("29/02/2026", &d));         /* non bisestile */
    VERIFICA(!data_da_stringa("31/04/2026", &d));
    VERIFICA(!data_da_stringa("1/13/2026", &d));
    VERIFICA(!data_da_stringa("10/10/2026x", &d));
    VERIFICA(!data_da_stringa("", &d));
}

static void test_aggiungi_trova_rimuovi(void) {
    Elenco e;
    elenco_inizializza(&e);
    int a = elenco_aggiungi(&e, "studiare i puntatori", PRIORITA_ALTA, 0);
    int b = elenco_aggiungi(&e, "fare la spesa", PRIORITA_BASSA, 20261201);
    VERIFICA(a == 1 && b == 2);
    VERIFICA(e.quante == 2);
    VERIFICA(elenco_trova(&e, 2) != NULL);
    VERIFICA(strcmp(elenco_trova(&e, 1)->testo, "studiare i puntatori") == 0);
    VERIFICA(elenco_rimuovi(&e, 1));
    VERIFICA(!elenco_rimuovi(&e, 1));
    VERIFICA(elenco_trova(&e, 1) == NULL);
    VERIFICA(e.quante == 1);
    /* gli id non vengono riutilizzati */
    VERIFICA(elenco_aggiungi(&e, "nuova", PRIORITA_MEDIA, 0) == 3);
    elenco_libera(&e);
    VERIFICA(e.quante == 0 && e.voci == NULL);
}

static void test_molti_elementi(void) {
    Elenco e;
    elenco_inizializza(&e);
    for (int i = 0; i < 1000; i++) {
        VERIFICA(elenco_aggiungi(&e, "x", PRIORITA_MEDIA, 0) == i + 1);
    }
    VERIFICA(e.quante == 1000);
    elenco_libera(&e);
}

static void test_ordinamento(void) {
    Elenco e;
    elenco_inizializza(&e);
    elenco_aggiungi(&e, "bassa", PRIORITA_BASSA, 0);
    elenco_aggiungi(&e, "alta tardi", PRIORITA_ALTA, 20270101);
    elenco_aggiungi(&e, "alta presto", PRIORITA_ALTA, 20261201);
    elenco_trova(&e, 3)->fatta = true;
    elenco_ordina(&e);
    VERIFICA(e.voci[0].id == 2);       /* alta, unica non fatta */
    VERIFICA(e.voci[1].id == 1);       /* bassa */
    VERIFICA(e.voci[2].id == 3);       /* fatta: in fondo */
    elenco_libera(&e);
}

static void test_salva_e_carica(void) {
    const char *nome = "test_archivio.txt";
    Elenco e, letto;
    elenco_inizializza(&e);
    elenco_inizializza(&letto);
    elenco_aggiungi(&e, "testo con | barra", PRIORITA_ALTA, 20261225);
    elenco_aggiungi(&e, "seconda", PRIORITA_BASSA, 0);
    elenco_trova(&e, 2)->fatta = true;

    VERIFICA(archivio_salva(nome, &e) == ARCHIVIO_OK);
    VERIFICA(archivio_carica(nome, &letto, NULL) == ARCHIVIO_OK);
    VERIFICA(letto.quante == 2);
    Attivita *a = elenco_trova(&letto, 1);
    VERIFICA(a != NULL && strcmp(a->testo, "testo con | barra") == 0);
    VERIFICA(a != NULL && a->priorita == PRIORITA_ALTA && a->scadenza == 20261225);
    VERIFICA(elenco_trova(&letto, 2) != NULL && elenco_trova(&letto, 2)->fatta);
    VERIFICA(letto.prossimo_id == 3);

    elenco_libera(&e);
    elenco_libera(&letto);
    remove(nome);
}

static void test_file_non_valido(void) {
    const char *nome = "test_errato.txt";
    FILE *f = fopen(nome, "w");
    VERIFICA(f != NULL);
    if (f == NULL) {
        return;
    }
    fputs("1|0|2|0|valida\n2|0|9|0|priorita errata\n", f);
    fclose(f);

    Elenco e;
    elenco_inizializza(&e);
    int riga = 0;
    VERIFICA(archivio_carica(nome, &e, &riga) == ARCHIVIO_ERRORE_FORMATO);
    VERIFICA(riga == 2);
    elenco_libera(&e);
    remove(nome);

    elenco_inizializza(&e);
    VERIFICA(archivio_carica("file_che_non_esiste.txt", &e, NULL) == ARCHIVIO_OK);
    VERIFICA(e.quante == 0);
    elenco_libera(&e);
}

int main(void) {
    test_date();
    test_aggiungi_trova_rimuovi();
    test_molti_elementi();
    test_ordinamento();
    test_salva_e_carica();
    test_file_non_valido();
    printf("%d verifiche, %d fallite\n", eseguiti, falliti);
    return falliti == 0 ? 0 : 1;
}
