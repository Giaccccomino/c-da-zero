#include <stdio.h>

int main(void) {
    int anni[] = {1900, 2000, 2024, 2026};
    for (int i = 0; i < 4; i++) {
        int anno = anni[i];
        int bisestile = (anno % 4 == 0 && anno % 100 != 0) || anno % 400 == 0;
        printf("%d: %d\n", anno, bisestile);
    }
    return 0;
}
