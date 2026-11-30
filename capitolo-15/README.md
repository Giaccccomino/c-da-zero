# Capitolo 15 – Il preprocessore e i progetti su più file

## Esercizi da svolgere

**Esercizio 15.4** — Le seguenti macro contengono errori. Per ognuna, trova un esempio d'uso che dia un risultato sbagliato e correggila: `#define CUBO(x) x*x*x`, `#define DOPPIO(x) (x)+(x)`, `#define ASSOLUTO(x) ((x) < 0 ? -x : x)`.

**Esercizio 15.5** — Scrivi una macro `STAMPA_VAR(fmt, var)` che stampi il nome di una variabile e il suo valore con il formato indicato (`STAMPA_VAR("%.2f", prezzo)` stampa `prezzo = 12.50`), usando l'operatore `#`.

**Esercizio 15.6** — Scrivi un sistema di log con le macro `LOG_DEBUG`, `LOG_INFO` e `LOG_ERRORE`, che accettino argomenti come `printf` e stampino il livello, il file e la riga. Il livello minimo da stampare deve essere scelto in compilazione con `-DLIVELLO_LOG=...`.

**Esercizio 15.7** — Trasforma il programma dell'inventario del capitolo 13 in un progetto con un modulo `articolo` (tipo e funzioni sugli articoli), un modulo `inventario` (ricerca, valore per categoria, ordinamento) e un `main.c`. Scrivi il Makefile generico e verifica che, modificando solo `main.c`, venga ricompilato solo quel file.

**Esercizio 15.8** — Scrivi un programma che stampi su quale sistema operativo e con quale compilatore è stato compilato, e con quale versione dello standard C, usando le macro predefinite (`_WIN32`, `__linux__`, `__APPLE__`, `__GNUC__`, `__clang__`, `_MSC_VER`, `__STDC_VERSION__`).

**Esercizio 15.9** — Crea una libreria statica con il modulo `geometria` del capitolo e un programma che la usi. Poi crea la versione dinamica. Confronta le dimensioni dei due eseguibili con `ls -l`.

**Esercizio 15.10** — Scrivi un header `colori.h` con macro per colorare il testo nel terminale tramite i codici ANSI (ad esempio `#define ROSSO "\x1b[31m"` e `#define RESET "\x1b[0m"`), che si disattivino automaticamente se viene definita la macro `NO_COLORI`. Usalo per stampare i messaggi di errore in rosso.

## Contenuto della cartella

- `esempi/`: 3 programmi completi tratti dal capitolo
- `modulo/`: l'esempio su più file del capitolo (compila tutti i `.c` insieme)
- `soluzioni/`: [esercizio-15-06.c](soluzioni/esercizio-15-06.c), [esercizio-15-08.c](soluzioni/esercizio-15-08.c)
