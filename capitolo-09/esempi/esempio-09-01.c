#include <stdio.h>

int main(void) {
    char frase[] = "Programmare in C";
    int vocali = 0;

    for (int i = 0; frase[i] != '\0'; i++) {
        char c = frase[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            vocali++;
        }
    }
    printf("\"%s\" contiene %d vocali\n", frase, vocali);
    return 0;
}
