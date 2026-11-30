#include <signal.h>
#include <stdio.h>

static volatile sig_atomic_t interrotto = 0;

static void gestore(int segnale) {
    (void)segnale;
    interrotto = 1;
}

int main(void) {
    signal(SIGINT, gestore);
    long contatore = 0;
    while (!interrotto) {
        contatore++;            // lavoro...
    }
    printf("\nInterrotto dopo %ld iterazioni, salvo e chiudo.\n", contatore);
    return 0;
}
