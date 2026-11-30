#include <stdio.h>
#include <ctype.h>

typedef enum {
    ERR_OK, ERR_APERTURA_IN, ERR_APERTURA_OUT, ERR_LETTURA, ERR_SCRITTURA
} Errore;

Errore copia_file_maiuscolo(const char *in, const char *out) {
    Errore err = ERR_OK;
    FILE *fi = NULL, *fo = NULL;

    fi = fopen(in, "r");
    if (fi == NULL) { err = ERR_APERTURA_IN; goto fine; }
    fo = fopen(out, "w");
    if (fo == NULL) { err = ERR_APERTURA_OUT; goto fine; }

    int c;
    while ((c = fgetc(fi)) != EOF) {
        if (fputc(toupper(c), fo) == EOF) { err = ERR_SCRITTURA; goto fine; }
    }
    if (ferror(fi)) { err = ERR_LETTURA; goto fine; }

fine:
    if (fo != NULL && fclose(fo) != 0 && err == ERR_OK) {
        err = ERR_SCRITTURA;
    }
    if (fi != NULL) {
        fclose(fi);
    }
    return err;
}

int main(int argc, char *argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Uso: %s ingresso uscita\n", argv[0]);
        return 1;
    }
    static const char *messaggi[] = {
        "ok", "impossibile aprire il file di ingresso",
        "impossibile creare il file di uscita", "errore di lettura", "errore di scrittura"
    };
    Errore e = copia_file_maiuscolo(argv[1], argv[2]);
    if (e != ERR_OK) {
        fprintf(stderr, "Errore: %s\n", messaggi[e]);
        return 1;
    }
    return 0;
}
