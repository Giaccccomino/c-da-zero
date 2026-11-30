#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *f = fopen("lista.txt", "r");
    if (f == NULL) {
        perror("lista.txt");
        return 1;
    }

    char riga[256];
    int numero = 0;
    while (fgets(riga, sizeof riga, f) != NULL) {
        riga[strcspn(riga, "\n")] = '\0';
        numero++;
        if (riga[0] == '\0' || riga[0] == '#') {
            continue;   // salta righe vuote e commenti
        }
        printf("%3d: %s\n", numero, riga);
    }
    fclose(f);
    return 0;
}
