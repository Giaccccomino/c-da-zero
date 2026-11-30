/* Esercizio 15.8 — sistema operativo, compilatore e standard */
#include <stdio.h>

int main(void) {
#if defined(_WIN32)
    puts("Sistema: Windows");
#elif defined(__APPLE__)
    puts("Sistema: macOS");
#elif defined(__linux__)
    puts("Sistema: Linux");
#else
    puts("Sistema: sconosciuto");
#endif

#if defined(__clang__)
    printf("Compilatore: Clang %d.%d\n", __clang_major__, __clang_minor__);
#elif defined(__GNUC__)
    printf("Compilatore: GCC %d.%d\n", __GNUC__, __GNUC_MINOR__);
#elif defined(_MSC_VER)
    printf("Compilatore: MSVC %d\n", _MSC_VER);
#else
    puts("Compilatore: sconosciuto");
#endif

#ifdef __STDC_VERSION__
    printf("Standard C: %ld\n", (long)__STDC_VERSION__);
#else
    puts("Standard C: C89/C90");
#endif
    return 0;
}
