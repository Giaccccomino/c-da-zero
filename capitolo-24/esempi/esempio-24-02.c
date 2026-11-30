#include <stdio.h>
#include <string.h>

int main(void) {
    char riga[] = "  nome=Anna;  eta=30 ;citta=Roma  ";
    for (char *tok = strtok(riga, "; "); tok != NULL; tok = strtok(NULL, "; ")) {
        printf("[%s]\n", tok);
    }
    return 0;
}
