#include <stdio.h>
#include <stdbool.h>

bool ha_vinto(char g[3][3], char simbolo) {
    for (int i = 0; i < 3; i++) {
        if (g[i][0] == simbolo && g[i][1] == simbolo && g[i][2] == simbolo) {
            return true;   // riga
        }
        if (g[0][i] == simbolo && g[1][i] == simbolo && g[2][i] == simbolo) {
            return true;   // colonna
        }
    }
    if (g[0][0] == simbolo && g[1][1] == simbolo && g[2][2] == simbolo) {
        return true;       // diagonale principale
    }
    if (g[0][2] == simbolo && g[1][1] == simbolo && g[2][0] == simbolo) {
        return true;       // diagonale secondaria
    }
    return false;
}

int main(void) {
    char griglia[3][3] = {
        {'X', 'O', 'X'},
        {'O', 'X', 'O'},
        {'O', 'X', 'X'}
    };
    printf("X ha vinto? %s\n", ha_vinto(griglia, 'X') ? "sì" : "no");
    printf("O ha vinto? %s\n", ha_vinto(griglia, 'O') ? "sì" : "no");
    return 0;
}
