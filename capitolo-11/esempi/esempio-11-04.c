#include <stdio.h>

int main(int argc, char *argv[]) {
    printf("Il programma si chiama %s e ha ricevuto %d argomenti:\n",
           argv[0], argc - 1);
    for (int i = 1; i < argc; i++) {
        printf("  argv[%d] = \"%s\"\n", i, argv[i]);
    }
    return 0;
}
