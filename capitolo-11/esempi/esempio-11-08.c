#include <stdio.h>

static void inverti_intervallo(char *inizio, char *fine) {
    // inverte i caratteri da inizio a fine compresi
    while (inizio < fine) {
        char t = *inizio;
        *inizio++ = *fine;
        *fine-- = t;
    }
}

void inverti_parole(char *s) {
    char *p = s;
    while (*p != '\0') {
        while (*p == ' ') {
            p++;
        }
        char *inizio = p;
        while (*p != '\0' && *p != ' ') {
            p++;
        }
        if (p > inizio) {
            inverti_intervallo(inizio, p - 1);
        }
    }
}

int main(void) {
    char frase[] = "ciao mondo dei puntatori";
    inverti_parole(frase);
    puts(frase);   // oaic odnom ied irotatnup
    return 0;
}
