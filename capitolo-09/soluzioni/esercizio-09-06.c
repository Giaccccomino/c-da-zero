/* Esercizio 9.6 — anagrammi */
#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

bool e_anagramma(const char a[], const char b[]) {
    int conteggi[26] = {0};
    for (int i = 0; a[i] != '\0'; i++) {
        unsigned char c = (unsigned char)a[i];
        if (isalpha(c)) conteggi[tolower(c) - 'a']++;
    }
    for (int i = 0; b[i] != '\0'; i++) {
        unsigned char c = (unsigned char)b[i];
        if (isalpha(c)) conteggi[tolower(c) - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (conteggi[i] != 0) return false;
    }
    return true;
}

int main(void) {
    printf("roma/amor:   %s\n", e_anagramma("roma", "amor") ? "sì" : "no");
    printf("Ascolta/Scaltao: %s\n", e_anagramma("Ascolta", "Scaltao") ? "sì" : "no");
    printf("ciao/caio:   %s\n", e_anagramma("ciao", "caio") ? "sì" : "no");
    printf("pane/penna:  %s\n", e_anagramma("pane", "penna") ? "sì" : "no");
    return 0;
}
