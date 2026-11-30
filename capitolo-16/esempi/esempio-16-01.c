#include <stdio.h>

int x = 1;                       // visibilità di file

int main(void) {
    printf("%d\n", x);           // 1
    int x = 2;                   // oscura la x globale
    printf("%d\n", x);           // 2
    {
        int x = 3;               // oscura la x di main
        printf("%d\n", x);       // 3
    }
    printf("%d\n", x);           // 2
    return 0;
}
