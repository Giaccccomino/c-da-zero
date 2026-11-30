#include <stdio.h>
#include <stdlib.h>

#ifdef NDEBUG
    #define VERIFICA(cond) ((void)0)
#else
    #define VERIFICA(cond)                                              \
        do {                                                            \
            if (!(cond)) {                                              \
                fprintf(stderr, "%s:%d: %s: verifica fallita: %s\n",    \
                        __FILE__, __LINE__, __func__, #cond);           \
                abort();                                                \
            }                                                           \
        } while (0)
#endif

int dividi(int a, int b) {
    VERIFICA(b != 0);
    return a / b;
}

int main(void) {
    printf("%d\n", dividi(10, 2));
    printf("%d\n", dividi(1, 0));   // provoca l'interruzione
    return 0;
}
