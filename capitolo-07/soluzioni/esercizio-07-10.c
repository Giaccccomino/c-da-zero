/* Esercizio 7.10 — lettura robusta e "indovina il numero" con difficoltà */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Chiede un intero tra minimo e massimo finché non è valido.
   Alla fine dell'input termina il programma. */
int leggi_intero_tra(int minimo, int massimo) {
    char riga[100];
    for (;;) {
        printf("Valore (%d-%d): ", minimo, massimo);
        if (fgets(riga, sizeof riga, stdin) == NULL) {
            printf("\nInput terminato.\n");
            exit(EXIT_FAILURE);
        }
        int valore;
        char extra;
        if (sscanf(riga, "%d %c", &valore, &extra) == 1 &&
            valore >= minimo && valore <= massimo) {
            return valore;
        }
        printf("Valore non valido, riprova.\n");
    }
}

int main(void) {
    srand((unsigned)time(NULL));
    printf("Difficoltà: 1 = 1-10, 2 = 1-100, 3 = 1-1000\n");
    int livello = leggi_intero_tra(1, 3);
    int massimo = livello == 1 ? 10 : (livello == 2 ? 100 : 1000);
    int segreto = rand() % massimo + 1;
    int tentativi = 0, tentativo;
    do {
        tentativo = leggi_intero_tra(1, massimo);
        tentativi++;
        if (tentativo > segreto) {
            printf("Troppo alto!\n");
        } else if (tentativo < segreto) {
            printf("Troppo basso!\n");
        }
    } while (tentativo != segreto);
    printf("Indovinato in %d tentativi!\n", tentativi);
    return 0;
}
