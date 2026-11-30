/* Esercizio 2.9 — millisecondi in un anno e tipi a dimensione fissa */
#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

int main(void) {
    /* il calcolo va fatto in un tipo abbastanza grande: partiamo da int64_t */
    int64_t ms = (int64_t)365 * 24 * 60 * 60 * 1000;
    printf("Millisecondi in un anno: %" PRId64 "\n", ms);          /* 31 536 000 000 */
    printf("Entra in int32_t?  %s (massimo %" PRId32 ")\n",
           ms <= INT32_MAX ? "sì" : "no", INT32_MAX);
    printf("Entra in uint32_t? %s (massimo %" PRIu32 ")\n",
           ms <= (int64_t)UINT32_MAX ? "sì" : "no", UINT32_MAX);
    return 0;
}
