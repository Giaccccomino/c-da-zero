# Capitolo 21 – Algoritmi di ricerca e ordinamento

## Esercizi da svolgere

**Esercizio 21.4** — Aggiungi dei contatori di confronti e di scambi agli ordinamenti per selezione e per inserimento, e confrontali su array di 1000 elementi casuali, già ordinati e ordinati al contrario. Che cosa osservi?

**Esercizio 21.5** — Scrivi una versione ricorsiva della ricerca binaria, e una funzione `size_t conta_occorrenze(const int *a, size_t n, int x)` per array ordinati che sia O(log n), usando due ricerche binarie.

**Esercizio 21.6** — Implementa il merge sort su una lista collegata, usando la funzione `fondi` dell'esercizio 19.3 e la tecnica dei due puntatori per trovare la metà. Perché con le liste il merge sort non ha bisogno di memoria aggiuntiva?

**Esercizio 21.7** — Modifica il quicksort in modo che usi l'ordinamento per inserimento quando l'intervallo da ordinare ha meno di 16 elementi. Misura il guadagno su un milione di elementi.

**Esercizio 21.8** — Mostra che il quicksort con il primo elemento come pivot degenera su un array già ordinato: misura il tempo su 10 000, 20 000 e 40 000 elementi ordinati e confrontalo con la versione con il pivot centrale.

**Esercizio 21.9** — Il problema della **selezione**: trovare il k-esimo elemento più piccolo di un array senza ordinarlo completamente. Implementa l'algoritmo *quickselect*, che usa la partizione del quicksort ma prosegue solo nella parte che contiene il k-esimo elemento. Qual è la sua complessità media?

**Esercizio 21.10** — Scrivi un programma che generi un milione di voti universitari casuali (da 18 a 30) e li ordini con il counting sort e con `qsort`, misurando i tempi.

## Contenuto della cartella

- `esempi/`: 1 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-21-06.c](soluzioni/esercizio-21-06.c), [esercizio-21-09.c](soluzioni/esercizio-21-09.c)
