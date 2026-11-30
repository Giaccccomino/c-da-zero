# Capitolo 22 – Gestione degli errori, debugging e test

## Esercizi da svolgere

**Esercizio 22.4** — Scrivi una funzione `Errore leggi_matrice(const char *nome, Matrice *out)` che legga da un file di testo una matrice (nella prima riga righe e colonne, poi i valori), allocandola dinamicamente e gestendo con lo schema `goto` tutti gli errori: file mancante, formato non valido, valori mancanti, memoria insufficiente.

**Esercizio 22.5** — Aggiungi le asserzioni appropriate (precondizioni e invarianti) alle funzioni della pila e della coda del capitolo 20, e una funzione `coda_verifica`. Verifica che compilando con `-DNDEBUG` le asserzioni non abbiano alcun effetto.

**Esercizio 22.6** — Scrivi almeno 15 test unitari, con il mini-framework del capitolo, per le funzioni sulle stringhe del capitolo 9 (`conta_parole`, `rimuovi_spazi_esterni`, `e_palindromo`, `cesare`), concentrandoti sui casi limite. Hai trovato qualche bug?

**Esercizio 22.7** — Scrivi un programma con tre bug diversi (un overflow di un intero con segno, una lettura fuori da un array allocato con `malloc`, un uso dopo `free`) ed eseguilo con `-fsanitize=address,undefined`. Poi prova a trovare gli stessi bug con Valgrind e con GDB. Quale strumento è stato più rapido per ciascun bug?

**Esercizio 22.8** — Usa `watch` in GDB per scoprire quale istruzione modifica inaspettatamente una variabile in questo programma: un array `int a[4]` e una variabile `int segreto = 42` dichiarati uno dopo l'altro, e un ciclo che scrive `a[i] = 0` per `i` da 0 a 4 incluso. Il risultato dipende dal compilatore: prova con e senza ottimizzazioni.

**Esercizio 22.9** — Aggiungi al Makefile di un tuo progetto un obiettivo `test` che compili ed esegua i test con i sanitizer attivi, e un obiettivo `release` che compili la versione ottimizzata con `-DNDEBUG`.

## Contenuto della cartella

- `esempi/`: 3 programmi completi tratti dal capitolo
- `modulo/`: l'esempio su più file del capitolo (compila tutti i `.c` insieme)
- `soluzioni/`: [esercizio-22-04.c](soluzioni/esercizio-22-04.c), [esercizio-22-06.c](soluzioni/esercizio-22-06.c)
