#include <stdio.h>

void conta(void) {
    int contatore = 0;
    contatore++;
    printf("contatore = %d\n", contatore);
}

int main(void) {
    conta();   // contatore = 1
    conta();   // contatore = 1 di nuovo!
    conta();   // contatore = 1
    return 0;
}
