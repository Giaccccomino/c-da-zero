#include <stdio.h>
#include <ctype.h>

void in_maiuscolo(char s[]) {
    for (int i = 0; s[i] != '\0'; i++) {
        s[i] = (char)toupper((unsigned char)s[i]);
    }
}

int main(void) {
    char frase[] = "Il C e' potente!";
    in_maiuscolo(frase);
    puts(frase);   // IL C E' POTENTE!
    return 0;
}
