#include <stdio.h>
#include <string.h>

enum { MAX_RIGA = 1024, TOP = 3 };

typedef struct {
    int numero;
    size_t lunghezza;
    char testo[MAX_RIGA];
} Riga;

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Uso: %s file\n", argv[0]);
        return 1;
    }
    FILE *f = fopen(argv[1], "r");
    if (f == NULL) {
        perror(argv[1]);
        return 1;
    }

    Riga migliori[TOP] = {0};
    char buf[MAX_RIGA];
    int numero = 0;
    while (fgets(buf, sizeof buf, f) != NULL) {
        numero++;
        buf[strcspn(buf, "\n")] = '\0';
        size_t len = strlen(buf);
        // trova la posizione in classifica
        int pos = TOP;
        while (pos > 0 && len > migliori[pos - 1].lunghezza) {
            pos--;
        }
        if (pos < TOP) {
            // fa scorrere in basso quelle più corte
            for (int k = TOP - 1; k > pos; k--) {
                migliori[k] = migliori[k - 1];
            }
            migliori[pos].numero = numero;
            migliori[pos].lunghezza = len;
            memcpy(migliori[pos].testo, buf, len + 1);
        }
    }
    fclose(f);

    for (int i = 0; i < TOP && migliori[i].numero > 0; i++) {
        printf("riga %d (%zu caratteri): %s\n",
               migliori[i].numero, migliori[i].lunghezza, migliori[i].testo);
    }
    return 0;
}
