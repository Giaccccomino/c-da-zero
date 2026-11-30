/* Esercizio 8.9 — il gioco del tris completo */
#include <stdio.h>
#include <stdbool.h>

static void stampa(char g[3][3]) {
    printf("\n   1   2   3\n");
    for (int r = 0; r < 3; r++) {
        printf("%d  %c | %c | %c\n", r + 1, g[r][0], g[r][1], g[r][2]);
        if (r < 2) printf("  ---+---+---\n");
    }
    printf("\n");
}

static bool ha_vinto(char g[3][3], char s) {
    for (int i = 0; i < 3; i++) {
        if (g[i][0] == s && g[i][1] == s && g[i][2] == s) return true;
        if (g[0][i] == s && g[1][i] == s && g[2][i] == s) return true;
    }
    return (g[0][0] == s && g[1][1] == s && g[2][2] == s) ||
           (g[0][2] == s && g[1][1] == s && g[2][0] == s);
}

int main(void) {
    char g[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    char giocatore = 'X';
    for (int mosse = 0; mosse < 9; ) {
        stampa(g);
        printf("Giocatore %c, riga e colonna: ", giocatore);
        int r, c;
        if (scanf("%d %d", &r, &c) != 2) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            if (ch == EOF) return 1;
            printf("Scrivi due numeri.\n");
            continue;
        }
        if (r < 1 || r > 3 || c < 1 || c > 3 || g[r - 1][c - 1] != ' ') {
            printf("Mossa non valida.\n");
            continue;
        }
        g[r - 1][c - 1] = giocatore;
        mosse++;
        if (ha_vinto(g, giocatore)) {
            stampa(g);
            printf("Ha vinto %c!\n", giocatore);
            return 0;
        }
        giocatore = giocatore == 'X' ? 'O' : 'X';
    }
    stampa(g);
    printf("Pareggio.\n");
    return 0;
}
