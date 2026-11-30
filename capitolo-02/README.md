# Capitolo 2 – Variabili, tipi e costanti

## Esercizi da svolgere

**Esercizio 2.4** — Scrivi un programma che stampi la dimensione in byte e i valori minimo e massimo di `short`, `unsigned short`, `int` e `long long`, usando `sizeof` e le costanti di `<limits.h>`.

**Esercizio 2.5** — Scrivi un programma che calcoli area e perimetro di un cerchio di raggio 7,5. Definisci π come costante con `const`.

**Esercizio 2.6** — Scrivi un programma che stampi il carattere e il codice ASCII delle lettere `'a'`, `'z'`, `'A'`, `'Z'` e delle cifre `'0'` e `'9'`. Quanto vale `'a' - 'A'`? E `'7' - '0'`? Che cosa ti suggeriscono questi risultati?

**Esercizio 2.7** — Dichiara un `int` con valore `INT_MAX` e un `unsigned int` con valore `UINT_MAX`. Aggiungi 1 a entrambi e stampa i risultati. Quale dei due risultati è garantito dallo standard? Compila anche con l'opzione `-fsanitize=undefined` ed esegui: che cosa succede?

**Esercizio 2.8** — Scrivi un programma che calcoli la media di tre voti interi (7, 8 e 8) e la stampi con due cifre decimali. Prova prima senza cast e poi con il cast: che differenza c'è?

**Esercizio 2.9** — Usando i tipi di `<stdint.h>`, calcola quanti millisecondi ci sono in un anno di 365 giorni. Il risultato entra in un `int32_t`? E in un `uint32_t`? Verifica con le costanti `INT32_MAX` e `UINT32_MAX`.

**Esercizio 2.10** — Definisci un'enumerazione per i mesi dell'anno in cui `GENNAIO` vale 1. Stampa il valore di `DICEMBRE` e il numero di mesi tra `MARZO` e `OTTOBRE`.

## Contenuto della cartella

- `esempi/`: 11 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-02-04.c](soluzioni/esercizio-02-04.c), [esercizio-02-09.c](soluzioni/esercizio-02-09.c)
