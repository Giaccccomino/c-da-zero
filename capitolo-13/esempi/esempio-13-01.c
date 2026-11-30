#include <stdio.h>
#include <string.h>

struct libro {
    char titolo[80];
    char autore[50];
    int anno;
    int pagine;
    double prezzo;
};

int main(void) {
    struct libro l;
    snprintf(l.titolo, sizeof l.titolo, "I promessi sposi");
    snprintf(l.autore, sizeof l.autore, "Alessandro Manzoni");
    l.anno = 1840;
    l.pagine = 720;
    l.prezzo = 9.90;

    printf("%s, di %s (%d)\n", l.titolo, l.autore, l.anno);
    printf("%d pagine, %.2f euro\n", l.pagine, l.prezzo);
    return 0;
}
