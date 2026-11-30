#include <stdio.h>
#include <string.h>

int main(void) {
    char email[] = "mario.rossi@esempio.it";
    char *chiocciola = strchr(email, '@');
    if (chiocciola != NULL) {
        printf("Posizione della @: %td\n", chiocciola - email);
        printf("Dominio: %s\n", chiocciola + 1);
    }
    if (strstr(email, ".it") != NULL) {
        printf("È un indirizzo italiano\n");
    }
    return 0;
}
