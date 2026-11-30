#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

bool e_palindromo(const char s[]) {
    size_t n = strlen(s);
    if (n == 0) {
        return true;
    }
    size_t i = 0, j = n - 1;
    while (i < j) {
        if (!isalnum((unsigned char)s[i])) {
            i++;
        } else if (!isalnum((unsigned char)s[j])) {
            j--;
        } else {
            if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[j])) {
                return false;
            }
            i++;
            j--;
        }
    }
    return true;
}

int main(void) {
    const char *prove[] = {"Anna", "I topi non avevano nipoti", "Ciao",
                           "A man, a plan, a canal: Panama"};
    for (int k = 0; k < 4; k++) {
        printf("%-32s %s\n", prove[k], e_palindromo(prove[k]) ? "sì" : "no");
    }
    return 0;
}
