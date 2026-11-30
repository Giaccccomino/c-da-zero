#include <stdio.h>

#define LUNGHEZZA(a) (sizeof(a) / sizeof((a)[0]))
#define PER_OGNI(i, n) for (size_t i = 0; i < (size_t)(n); i++)

int main(void) {
    int primi[] = {2, 3, 5, 7, 11, 13};
    PER_OGNI(k, LUNGHEZZA(primi)) {
        printf("%d ", primi[k]);
    }
    printf("\n");
    return 0;
}
