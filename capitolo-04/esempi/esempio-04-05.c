#include <stdio.h>
#include <string.h>

int main(void) {
    char nome[50];
    printf("Nome e cognome: ");
    if (fgets(nome, sizeof nome, stdin) == NULL) {
        return 1;   // input terminato o errore
    }
    nome[strcspn(nome, "\n")] = '\0';   // rimuove l'a capo finale
    printf("Ciao, %s!\n", nome);
    return 0;
}
