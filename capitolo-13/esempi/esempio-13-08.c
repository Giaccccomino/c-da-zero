#include <stdio.h>

typedef struct {
    int giorno, mese, anno;
} Data;

int confronta_date(const Data *a, const Data *b) {
    if (a->anno != b->anno)   return a->anno < b->anno ? -1 : 1;
    if (a->mese != b->mese)   return a->mese < b->mese ? -1 : 1;
    if (a->giorno != b->giorno) return a->giorno < b->giorno ? -1 : 1;
    return 0;
}

void ordina_date(Data v[], int n) {
    // ordinamento per inserimento
    for (int i = 1; i < n; i++) {
        Data chiave = v[i];
        int j = i - 1;
        while (j >= 0 && confronta_date(&v[j], &chiave) > 0) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = chiave;
    }
}

int main(void) {
    Data d[] = {{25, 12, 2026}, {1, 1, 2026}, {15, 8, 2025}, {2, 6, 2026}};
    ordina_date(d, 4);
    for (int i = 0; i < 4; i++) {
        printf("%02d/%02d/%d\n", d[i].giorno, d[i].mese, d[i].anno);
    }
    return 0;
}
