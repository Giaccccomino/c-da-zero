# Capitolo 20 – Pile, code, alberi e tabelle hash

## Esercizi da svolgere

**Esercizio 20.4** — Implementa il tipo opaco `Pila` con una lista collegata invece che con un array, mantenendo lo stesso identico header. Verifica che il programma delle parentesi funzioni senza modifiche.

**Esercizio 20.5** — Trasforma la coda a buffer circolare in un tipo opaco `Coda` che cresce automaticamente quando è piena. Attenzione a ricopiare gli elementi nell'ordine corretto nel nuovo array.

**Esercizio 20.6** — Usa una pila per invertire l'ordine delle parole di una frase e una coda per stampare le righe di un file a gruppi di dieci, chiedendo all'utente di premere Invio tra un gruppo e l'altro.

**Esercizio 20.7** — Aggiungi all'albero di ricerca le funzioni `minimo`, `massimo`, `conta_nodi`, `conta_foglie` e una funzione che stampi l'albero "di lato", con la radice a sinistra e l'indentazione proporzionale alla profondità.

**Esercizio 20.8** — Implementa la rimozione di un valore da un albero binario di ricerca, gestendo i tre casi: nodo foglia, nodo con un figlio, nodo con due figli.

**Esercizio 20.9** — Aggiungi alla tabella hash la funzione di rimozione e il ridimensionamento automatico: quando il fattore di carico supera 0,75, il numero di caselle raddoppia e tutti gli elementi vengono reinseriti. Misura quanto tempo impiega il programma a inserire un milione di chiavi con e senza ridimensionamento.

**Esercizio 20.10** — Usando la tabella hash, scrivi un programma che legga un testo e stampi le 10 parole più frequenti. Suggerimento: alla fine copia le voci in un array e ordinalo con `qsort`.

## Contenuto della cartella

- `esempi/`: 2 programmi completi tratti dal capitolo
- `modulo/`: l'esempio su più file del capitolo (compila tutti i `.c` insieme)
- `soluzioni/`: [esercizio-20-08.c](soluzioni/esercizio-20-08.c), [esercizio-20-09.c](soluzioni/esercizio-20-09.c)
