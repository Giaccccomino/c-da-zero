#include <stdio.h>
#include <string.h>

void ordina_stringhe(const char *v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (strcmp(v[j], v[min]) < 0) {
                min = j;
            }
        }
        const char *temp = v[i];
        v[i] = v[min];
        v[min] = temp;
    }
}

int main(void) {
    const char *nomi[] = {"Marco", "Anna", "Zoe", "Luca", "Bea"};
    int n = sizeof nomi / sizeof nomi[0];
    ordina_stringhe(nomi, n);
    for (int i = 0; i < n; i++) {
        printf("%s ", nomi[i]);
    }
    printf("\n");   // Anna Bea Luca Marco Zoe
    return 0;
}
