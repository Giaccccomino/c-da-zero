/* test.h — un mini-framework di test */
#ifndef TEST_H
#define TEST_H

#include <stdio.h>

static int test_eseguiti = 0;
static int test_falliti = 0;

#define VERIFICA(cond)                                                    \
    do {                                                                  \
        test_eseguiti++;                                                  \
        if (!(cond)) {                                                    \
            test_falliti++;                                               \
            fprintf(stderr, "FALLITO %s:%d: %s\n", __FILE__, __LINE__, #cond); \
        }                                                                 \
    } while (0)

#define VERIFICA_INT(atteso, ottenuto)                                    \
    do {                                                                  \
        long long a_ = (atteso), o_ = (ottenuto);                         \
        test_eseguiti++;                                                  \
        if (a_ != o_) {                                                   \
            test_falliti++;                                               \
            fprintf(stderr, "FALLITO %s:%d: %s: atteso %lld, ottenuto %lld\n", \
                    __FILE__, __LINE__, #ottenuto, a_, o_);               \
        }                                                                 \
    } while (0)

#define RISULTATO_TEST()                                                  \
    (printf("%d test, %d falliti\n", test_eseguiti, test_falliti),        \
     test_falliti == 0 ? 0 : 1)

#endif
