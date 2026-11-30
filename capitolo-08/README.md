# Capitolo 8 – Array

## Esercizi da svolgere

**Esercizio 8.4** — Scrivi un programma che legga 10 numeri interi in un array e poi stampi: i numeri in ordine inverso, quanti sono pari, la loro media e quanti sono sopra la media.

**Esercizio 8.5** — Scrivi una funzione `int conta_occorrenze(const int a[], int n, int valore)` e una funzione `bool tutti_diversi(const int a[], int n)` che verifichi che un array non contenga duplicati.

**Esercizio 8.6** — Scrivi una funzione che riceva due array ordinati in modo crescente e li fonda in un terzo array, anch'esso ordinato. Il terzo array deve essere passato dal chiamante con dimensione sufficiente.

**Esercizio 8.7** — Scrivi una funzione `int rimuovi_duplicati(int a[], int n)` che, dato un array ordinato, elimini i valori ripetuti compattando l'array e restituisca la nuova lunghezza: `{1, 1, 2, 3, 3, 3, 4}` diventa `{1, 2, 3, 4}` e la funzione restituisce 4.

**Esercizio 8.8** — Scrivi una funzione che calcoli il prodotto di due matrici quadrate 3 × 3. Ricorda che l'elemento (i, j) del prodotto è la somma dei prodotti degli elementi della riga i della prima per quelli della colonna j della seconda.

**Esercizio 8.9** — Completa il gioco del tris: due giocatori inseriscono a turno riga e colonna; il programma stampa la griglia dopo ogni mossa, rifiuta le mosse non valide (fuori dalla griglia o su una casella occupata) e annuncia il vincitore o il pareggio.

**Esercizio 8.10** — Una matrice quadrata è un **quadrato magico** se la somma di ogni riga, di ogni colonna e delle due diagonali è sempre la stessa. Scrivi una funzione che verifichi se una matrice 4 × 4 è un quadrato magico e provala con la matrice di Dürer: `{{16,3,2,13},{5,10,11,8},{9,6,7,12},{4,15,14,1}}`.

**Esercizio 8.11** — Scrivi un programma che simuli il lancio di due dadi 36 000 volte e stampi un istogramma orizzontale della frequenza di ogni somma possibile (da 2 a 12). Quale somma esce più spesso? Perché?

## Contenuto della cartella

- `esempi/`: 10 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-08-06.c](soluzioni/esercizio-08-06.c), [esercizio-08-09.c](soluzioni/esercizio-08-09.c)
