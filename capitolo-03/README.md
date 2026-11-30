# Capitolo 3 – Operatori ed espressioni

## Esercizi da svolgere

**Esercizio 3.4** — Scrivi un programma che, dato un importo in centesimi (per esempio 3787), calcoli il numero minimo di banconote e monete necessarie usando tagli da 20 €, 10 €, 5 €, 2 €, 1 €, 50, 20, 10, 5, 2 e 1 centesimo.

**Esercizio 3.5** — Scrivi un programma che stampi il valore delle variabili `a` e `b` dopo ogni istruzione di questo frammento, e spiega ogni risultato: `int a = 5, b; b = a++ * 2; b = ++a * 2; a -= b--; a *= 2 + 1;`.

**Esercizio 3.6** — Scambia il valore di due variabili intere `x` e `y` usando una terza variabile di appoggio. Poi prova a farlo senza variabile di appoggio, usando solo somme e sottrazioni. Quale problema potrebbe avere la seconda soluzione con numeri molto grandi?

**Esercizio 3.7** — Scrivi un'espressione che valga 1 se un carattere `c` è una lettera maiuscola dell'alfabeto inglese, una che valga 1 se è una cifra e una che valga 1 se è una vocale minuscola. Provale con diversi caratteri.

**Esercizio 3.8** — Calcola il montante di un capitale di 10 000 euro investito al 3% annuo con interesse composto per 15 anni (M = C × (1 + i)^n^), usando `pow`. Stampa il risultato con due decimali.

**Esercizio 3.9** — Scrivi un programma che converta un orario espresso nel formato 24 ore (ad esempio ore 17 e minuti 45) nel formato 12 ore con l'indicazione AM/PM, usando solo operatori aritmetici e l'operatore `%`. Attenzione ai casi di mezzanotte e mezzogiorno.

**Esercizio 3.10** — Dichiara `int i = -5;` e `size_t n = 3;`. Che cosa stampa `printf("%d\n", i < n);`? Spiega il risultato e correggi il confronto con un cast in modo che dia il risultato atteso. Che warning ottieni con `-Wextra`?

## Contenuto della cartella

- `esempi/`: 6 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-03-04.c](soluzioni/esercizio-03-04.c), [esercizio-03-09.c](soluzioni/esercizio-03-09.c)
