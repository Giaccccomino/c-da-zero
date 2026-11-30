#include <stdio.h>

int prossimo_id(void) {
    static int id = 0;     // inizializzata una sola volta
    return ++id;
}

int main(void) {
    printf("%d\n", prossimo_id());   // 1
    printf("%d\n", prossimo_id());   // 2
    printf("%d\n", prossimo_id());   // 3
    return 0;
}
