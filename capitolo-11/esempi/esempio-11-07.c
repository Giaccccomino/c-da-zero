#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Uso: %s parola [testo ...]\n", argv[0]);
        return 1;
    }
    const char *parola = argv[1];
    int conteggio = 0;
    for (char **p = argv + 2; *p != NULL; p++) {
        if (strcmp(*p, parola) == 0) {
            conteggio++;
        }
    }
    printf("%d\n", conteggio);
    return 0;
}
