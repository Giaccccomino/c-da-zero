#include <stdio.h>

enum { R = 3, C = 4 };

void trasponi(int m[R][C], int t[C][R]) {
    for (int r = 0; r < R; r++) {
        for (int c = 0; c < C; c++) {
            t[c][r] = m[r][c];
        }
    }
}

int main(void) {
    int m[R][C] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int t[C][R];
    trasponi(m, t);
    for (int r = 0; r < C; r++) {
        for (int c = 0; c < R; c++) {
            printf("%4d", t[r][c]);
        }
        printf("\n");
    }
    return 0;
}
