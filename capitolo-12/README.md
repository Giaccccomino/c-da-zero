# Capitolo 12 – Memoria dinamica

## Esercizi da svolgere

**Esercizio 12.4** — Scrivi un programma che chieda all'utente quanti studenti ci sono, allochi un array dinamico per i loro voti, li legga e stampi media, voto massimo e quanti studenti sono sopra la media.

**Esercizio 12.5** — Scrivi una funzione `char *inverti_copia(const char *s)` che restituisca una nuova stringa dinamica con i caratteri di `s` in ordine inverso.

**Esercizio 12.6** — Scrivi un programma che legga parole da `stdin` fino a `EOF` (con `scanf("%99s", ...)`), memorizzandole in un array dinamico di `char *` che cresce raddoppiando, dove ogni parola è una copia dinamica. Alla fine stampa le parole in ordine inverso e libera tutta la memoria. Verifica con Valgrind o AddressSanitizer che non ci siano leak.

**Esercizio 12.7** — Scrivi le funzioni `crea_matrice` e `distruggi_matrice` nella versione "a blocco unico", con una funzione `double *elemento(double *m, int colonne, int r, int c)` che restituisca il puntatore all'elemento. Usale per calcolare il prodotto di due matrici di dimensioni lette da tastiera.

**Esercizio 12.8** — Scrivi un programma che crei un "triangolo di Tartaglia" di n righe come array di righe di lunghezza crescente (la riga i ha i + 1 elementi), allocate dinamicamente, e lo stampi.

**Esercizio 12.9** — Scrivi una funzione `char **dividi(const char *s, char sep, size_t *quanti)` che divida una stringa in parti separate da `sep`, restituendo un array dinamico di stringhe dinamiche. Scrivi anche la funzione `void libera_parti(char **parti, size_t quanti)`.

**Esercizio 12.10** — Scrivi intenzionalmente un programma con un memory leak, uno con un double free e uno con un use after free. Eseguili con `-fsanitize=address` e poi con Valgrind, e confronta i rapporti dei due strumenti.

## Contenuto della cartella

- `esempi/`: 5 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-12-06.c](soluzioni/esercizio-12-06.c), [esercizio-12-09.c](soluzioni/esercizio-12-09.c)
