/* Esercizio 17.7 — formato binario portabile con ordine dei byte esplicito */
#include <stdio.h>
#include <stdint.h>
#include <string.h>

static int scrivi_u16_be(FILE *f, uint16_t v) {
    unsigned char b[2] = {(unsigned char)(v >> 8), (unsigned char)(v & 0xFF)};
    return fwrite(b, 1, 2, f) == 2 ? 0 : -1;
}
static int leggi_u16_be(FILE *f, uint16_t *v) {
    unsigned char b[2];
    if (fread(b, 1, 2, f) != 2) return -1;
    *v = (uint16_t)((b[0] << 8) | b[1]);
    return 0;
}
static int scrivi_u64_le(FILE *f, uint64_t v) {
    unsigned char b[8];
    for (int i = 0; i < 8; i++) b[i] = (unsigned char)(v >> (8 * i));
    return fwrite(b, 1, 8, f) == 8 ? 0 : -1;
}
static int leggi_u64_le(FILE *f, uint64_t *v) {
    unsigned char b[8];
    if (fread(b, 1, 8, f) != 8) return -1;
    *v = 0;
    for (int i = 0; i < 8; i++) *v |= (uint64_t)b[i] << (8 * i);
    return 0;
}

int main(void) {
    const char *nome = "dati.bin";
    FILE *f = fopen(nome, "wb");
    if (f == NULL) { perror(nome); return 1; }
    int ok = fwrite("CDZ1", 1, 4, f) == 4 && scrivi_u16_be(f, 3) == 0 &&
             scrivi_u64_le(f, UINT64_C(1234567890123)) == 0;
    if (fclose(f) != 0 || !ok) { fprintf(stderr, "Scrittura fallita\n"); return 1; }

    f = fopen(nome, "rb");
    if (f == NULL) { perror(nome); return 1; }
    char firma[5] = {0};
    uint16_t versione;
    uint64_t contatore;
    if (fread(firma, 1, 4, f) != 4 || strcmp(firma, "CDZ1") != 0 ||
        leggi_u16_be(f, &versione) != 0 || leggi_u64_le(f, &contatore) != 0) {
        fprintf(stderr, "File non valido\n");
        fclose(f);
        return 1;
    }
    fclose(f);
    printf("firma %s, versione %u, contatore %llu\n", firma, (unsigned)versione,
           (unsigned long long)contatore);
    remove(nome);
    return 0;
}
