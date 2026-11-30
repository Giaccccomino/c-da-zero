/* Esercizio 14.9 — hexdump di un file */
#include <stdio.h>
#include <ctype.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Uso: %s file\n", argv[0]);
        return 1;
    }
    FILE *f = fopen(argv[1], "rb");
    if (f == NULL) {
        perror(argv[1]);
        return 1;
    }
    unsigned char buf[16];
    size_t letti;
    unsigned long offset = 0;
    while ((letti = fread(buf, 1, sizeof buf, f)) > 0) {
        printf("%08lx  ", offset);
        for (size_t i = 0; i < 16; i++) {
            if (i < letti) printf("%02x ", buf[i]);
            else           printf("   ");
            if (i == 7)    printf(" ");
        }
        printf(" |");
        for (size_t i = 0; i < letti; i++) {
            putchar(isprint(buf[i]) ? buf[i] : '.');
        }
        printf("|\n");
        offset += letti;
    }
    int errore = ferror(f);
    fclose(f);
    if (errore) {
        perror(argv[1]);
        return 1;
    }
    return 0;
}
