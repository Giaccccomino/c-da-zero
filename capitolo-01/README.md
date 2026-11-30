# Capitolo 1 – Il C e i suoi strumenti

## Esercizi da svolgere

**Esercizio 1.4** — Scrivi un programma che stampi un biglietto da visita con nome, professione, email e telefono, ognuno su una riga, incorniciato da una riga di trattini sopra e una sotto.

**Esercizio 1.5** — Scrivi un programma che stampi una tabella con tre colonne (Nome, Età, Città) e tre righe di dati, usando `\t` per allineare le colonne.

**Esercizio 1.6** — Scrivi un programma che stampi esattamente questa riga, virgolette e barre comprese:

```text
Il percorso è "C:\Programmi\Esercizi" e il file si chiama 'test.c'
```

**Esercizio 1.7** — Compila il programma `ciao.c` fermandoti dopo il preprocessore (`gcc -E`). Quante righe contiene il file risultante? Usa il comando `wc -l ciao.i` su Linux e macOS. Ripeti togliendo `#include <stdio.h>` e confronta.

**Esercizio 1.8** — Cambia il `return 0;` di `ciao.c` in `return 3;`, ricompila ed esegui. Subito dopo, scrivi nel terminale `echo $?` (Linux, macOS, WSL) o `echo %errorlevel%` (Prompt dei comandi di Windows). Che cosa vedi? Che cosa ti dice questo sul valore restituito da `main`?

**Esercizio 1.9** — Scrivi un programma che disegni con i caratteri una casetta (tetto triangolare, muri, porta). Usa almeno sei righe.

**Esercizio 1.10** — Introduci volontariamente in `ciao.c` questi errori, uno alla volta, e annota il messaggio del compilatore per ciascuno: (a) togli le virgolette di chiusura della stringa; (b) scrivi `Printf` con la P maiuscola; (c) togli `#include <stdio.h>`; (d) chiama la funzione principale `Main`. Quali sono errori del compilatore e quali del linker?

## Contenuto della cartella

- `esempi/`: 7 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-01-04.c](soluzioni/esercizio-01-04.c), [esercizio-01-06.c](soluzioni/esercizio-01-06.c)
