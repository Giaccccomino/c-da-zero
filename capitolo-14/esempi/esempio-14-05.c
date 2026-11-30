#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[30];
    char cognome[30];
    int voto;
} Studente;

int salva_csv(const char *nome_file, const Studente s[], int n) {
    FILE *f = fopen(nome_file, "w");
    if (f == NULL) {
        return -1;
    }
    fprintf(f, "nome;cognome;voto\n");    // riga di intestazione
    for (int i = 0; i < n; i++) {
        fprintf(f, "%s;%s;%d\n", s[i].nome, s[i].cognome, s[i].voto);
    }
    return fclose(f) == 0 ? 0 : -1;
}

int carica_csv(const char *nome_file, Studente s[], int max) {
    FILE *f = fopen(nome_file, "r");
    if (f == NULL) {
        return -1;
    }
    char riga[128];
    int n = 0, numero_riga = 0;
    while (n < max && fgets(riga, sizeof riga, f) != NULL) {
        numero_riga++;
        if (numero_riga == 1) {
            continue;    // salta l'intestazione
        }
        Studente st;
        if (sscanf(riga, "%29[^;];%29[^;];%d", st.nome, st.cognome, &st.voto) == 3) {
            s[n++] = st;
        } else {
            fprintf(stderr, "%s:%d: riga non valida, ignorata\n", nome_file, numero_riga);
        }
    }
    fclose(f);
    return n;
}

int main(void) {
    Studente classe[] = {
        {"Anna", "Ferri", 28}, {"Luca", "Moretti", 25}, {"Sara", "Conti", 30}
    };
    if (salva_csv("classe.csv", classe, 3) != 0) {
        perror("Salvataggio");
        return 1;
    }

    Studente letti[50];
    int n = carica_csv("classe.csv", letti, 50);
    if (n < 0) {
        perror("Caricamento");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        printf("%-10s %-10s %d\n", letti[i].cognome, letti[i].nome, letti[i].voto);
    }
    return 0;
}
