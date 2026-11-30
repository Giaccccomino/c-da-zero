#include <stdio.h>

int main(void) {
    double misure[5] = {12.5, 13.1, 12.9, 14.2, 13.7};

    FILE *f = fopen("misure.bin", "wb");
    if (f == NULL) {
        perror("misure.bin");
        return 1;
    }
    size_t scritti = fwrite(misure, sizeof misure[0], 5, f);
    fclose(f);
    if (scritti != 5) {
        fprintf(stderr, "Scrittura incompleta\n");
        return 1;
    }

    double lette[5];
    f = fopen("misure.bin", "rb");
    if (f == NULL) {
        perror("misure.bin");
        return 1;
    }
    size_t n = fread(lette, sizeof lette[0], 5, f);
    fclose(f);

    for (size_t i = 0; i < n; i++) {
        printf("%.1f ", lette[i]);
    }
    printf("\n");
    return 0;
}
