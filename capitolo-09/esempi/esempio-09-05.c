#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

int conta_parole(const char s[]) {
    int parole = 0;
    bool dentro = false;
    for (int i = 0; s[i] != '\0'; i++) {
        if (isspace((unsigned char)s[i])) {
            dentro = false;
        } else if (!dentro) {
            dentro = true;
            parole++;
        }
    }
    return parole;
}

int main(void) {
    printf("%d\n", conta_parole("  Il   linguaggio C   è nato nel 1972 "));
    return 0;
}
