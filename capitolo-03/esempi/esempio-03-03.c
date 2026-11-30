#include <stdio.h>

int main(void) {
    int a = -1;
    unsigned int b = 1;
    if (a < b) {
        printf("-1 è minore di 1\n");
    } else {
        printf("-1 NON è minore di 1 ?!\n");
    }
    return 0;
}
