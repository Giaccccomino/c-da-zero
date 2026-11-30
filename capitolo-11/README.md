# Capitolo 11 – Puntatori, array e stringhe

## Esercizi da svolgere

**Esercizio 11.4** — Riscrivi usando solo i puntatori (nessuna parentesi quadra) le funzioni: somma degli elementi di un array, ricerca del massimo, inversione di un array.

**Esercizio 11.5** — Scrivi le funzioni `mia_strcmp` e `mia_strcat` usando solo i puntatori.

**Esercizio 11.6** — Scrivi un programma che riceva da riga di comando un numero qualsiasi di parole e le stampi in ordine alfabetico, una per riga, ordinando l'array di puntatori.

**Esercizio 11.7** — Scrivi un programma `calcola` che riceva da riga di comando un'operazione nella forma `./calcola 12 x 4` (tre argomenti: numero, operatore, numero) e stampi il risultato. Usa `x` per la moltiplicazione, perché `*` verrebbe interpretato dal terminale.

**Esercizio 11.8** — Scrivi una funzione `const char *mese_in_lettere(int mese)` che usi un array di puntatori statico e restituisca `"mese non valido"` per i valori fuori intervallo. Scrivi anche la funzione inversa `int mese_da_nome(const char *nome)` che non distingua maiuscole e minuscole.

**Esercizio 11.9** — Scrivi una funzione `int dividi_campi(char *riga, char separatore, char *campi[], int max_campi)` che spezzi una riga in campi (come una riga CSV: `"Rossi;Mario;Roma;35"`) sostituendo i separatori con `'\0'` e riempiendo l'array `campi` con i puntatori all'inizio di ogni campo. La funzione restituisce il numero di campi trovati.

**Esercizio 11.10** — Senza eseguire il codice, spiega che cosa stampa questo frammento e perché. Poi verifica.

```c
int a[] = {5, 10, 15, 20, 25};
int *p = a + 1;
printf("%d ", *p++);
printf("%d ", *++p);
printf("%d ", ++*p);
printf("%d ", p[-1]);
printf("%td\n", p - a);
```

## Contenuto della cartella

- `esempi/`: 8 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-11-07.c](soluzioni/esercizio-11-07.c), [esercizio-11-09.c](soluzioni/esercizio-11-09.c)
