#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Uso: %s sorgente destinazione\n", argv[0]);
        return 1;
    }
    FILE *in = fopen(argv[1], "rb");
    if (in == NULL) {
        perror(argv[1]);
        return 1;
    }
    FILE *out = fopen(argv[2], "wb");
    if (out == NULL) {
        perror(argv[2]);
        fclose(in);
        return 1;
    }

    unsigned char buffer[8192];
    size_t letti;
    int errore = 0;
    while ((letti = fread(buffer, 1, sizeof buffer, in)) > 0) {
        if (fwrite(buffer, 1, letti, out) != letti) {
            perror(argv[2]);
            errore = 1;
            break;
        }
    }
    if (ferror(in)) {
        perror(argv[1]);
        errore = 1;
    }
    fclose(in);
    if (fclose(out) != 0) {
        perror(argv[2]);
        errore = 1;
    }
    return errore;
}
