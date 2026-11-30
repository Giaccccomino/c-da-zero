/* main.c */
#include <stdio.h>
#include "config.h"

int main(void) {
    livello_dettaglio = 3;          // usa la variabile definita in config.c
    printf("%d\n", livello_dettaglio);
    return 0;
}
