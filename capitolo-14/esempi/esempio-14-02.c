#include <stdio.h>

int main(void) {
    FILE *f = fopen("tabellina.txt", "w");
    if (f == NULL) {
        perror("tabellina.txt");
        return 1;
    }
    for (int i = 1; i <= 10; i++) {
        fprintf(f, "7 x %2d = %3d\n", i, 7 * i);
    }
    fclose(f);
    printf("File scritto.\n");
    return 0;
}
