#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

char *concatena_tutte(const char *prima, ...) {
    va_list ap;
    size_t totale = 0;

    // prima passata: calcola la lunghezza totale
    va_start(ap, prima);
    for (const char *s = prima; s != NULL; s = va_arg(ap, const char *)) {
        totale += strlen(s);
    }
    va_end(ap);

    char *r = malloc(totale + 1);
    if (r == NULL) {
        return NULL;
    }

    // seconda passata: copia
    char *p = r;
    va_start(ap, prima);
    for (const char *s = prima; s != NULL; s = va_arg(ap, const char *)) {
        size_t len = strlen(s);
        memcpy(p, s, len);
        p += len;
    }
    va_end(ap);
    *p = '\0';
    return r;
}

int main(void) {
    char *s = concatena_tutte("Il ", "linguaggio ", "C ", "è ", "ovunque", (char *)NULL);
    if (s != NULL) {
        puts(s);
        free(s);
    }
    return 0;
}
