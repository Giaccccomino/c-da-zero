#include <stdio.h>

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

    int c;
    long caratteri = 0, righe = 0;
    while ((c = fgetc(f)) != EOF) {
        caratteri++;
        if (c == '\n') {
            righe++;
        }
    }

    if (ferror(f)) {
        perror("Errore di lettura");
        fclose(f);
        return 1;
    }
    fclose(f);
    printf("%ld caratteri, %ld righe\n", caratteri, righe);
    return 0;
}
