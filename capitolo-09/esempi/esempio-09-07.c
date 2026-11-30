#include <stdio.h>
#include <ctype.h>

void cesare(char s[], int k) {
    k = ((k % 26) + 26) % 26;   // porta k tra 0 e 25, anche se negativo
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isupper(c)) {
            s[i] = (char)('A' + (c - 'A' + k) % 26);
        } else if (islower(c)) {
            s[i] = (char)('a' + (c - 'a' + k) % 26);
        }
    }
}

int main(void) {
    char messaggio[] = "Attacco all'alba!";
    cesare(messaggio, 3);
    printf("Cifrato:   %s\n", messaggio);   // Dwwdffr doo'doed!
    cesare(messaggio, -3);
    printf("Decifrato: %s\n", messaggio);
    return 0;
}
