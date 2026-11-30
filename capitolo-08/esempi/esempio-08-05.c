#include <stdio.h>

void azzera(int a[], int n) {
    for (int i = 0; i < n; i++) {
        a[i] = 0;
    }
}

int main(void) {
    int dati[] = {1, 2, 3, 4, 5};
    azzera(dati, 5);
    printf("%d %d %d\n", dati[0], dati[2], dati[4]);   // 0 0 0
    return 0;
}
