/* test_ricerca.c */
#include "test.h"
#include <stddef.h>

size_t limite_inferiore(const int *a, size_t n, int x);

static void test_array_vuoto(void) {
    VERIFICA_INT(0, limite_inferiore(NULL, 0, 5));
}

static void test_elementi_presenti(void) {
    int a[] = {1, 3, 3, 3, 7};
    VERIFICA_INT(0, limite_inferiore(a, 5, 1));
    VERIFICA_INT(1, limite_inferiore(a, 5, 3));    // prima occorrenza
    VERIFICA_INT(4, limite_inferiore(a, 5, 7));
}

static void test_elementi_assenti(void) {
    int a[] = {1, 3, 3, 3, 7};
    VERIFICA_INT(0, limite_inferiore(a, 5, 0));    // prima di tutti
    VERIFICA_INT(4, limite_inferiore(a, 5, 5));    // in mezzo
    VERIFICA_INT(5, limite_inferiore(a, 5, 99));   // dopo tutti
}

int main(void) {
    test_array_vuoto();
    test_elementi_presenti();
    test_elementi_assenti();
    return RISULTATO_TEST();
}
