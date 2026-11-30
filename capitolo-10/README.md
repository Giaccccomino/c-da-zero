# Capitolo 10 – Puntatori

## Esercizi da svolgere

**Esercizio 10.4** — Scrivi una funzione `void converti_tempo(int secondi_totali, int *ore, int *minuti, int *secondi)` e usala in un programma che legga un numero di secondi.

**Esercizio 10.5** — Scrivi una funzione `bool risolvi_secondo_grado(double a, double b, double c, double *x1, double *x2)` che restituisca `false` se non ci sono soluzioni reali.

**Esercizio 10.6** — Scrivi una funzione `void incrementa_tutti(int *a, int *b, int *c, int quanto)` e una funzione `void azzera_se_negativo(int *x)`. Scrivi un `main` che le usi, stampando i valori prima e dopo.

**Esercizio 10.7** — Scrivi un programma che dichiari una variabile di ogni tipo fondamentale (`char`, `short`, `int`, `long long`, `float`, `double`) e stampi il suo indirizzo e la dimensione. Gli indirizzi sono in ordine? Ci sono "buchi" tra una variabile e l'altra? Prova a dare una spiegazione.

**Esercizio 10.8** — Scrivi una funzione `char *trova_parola_piu_lunga(char s[], int *lunghezza)` che restituisca un puntatore all'inizio della parola più lunga della frase e scriva la sua lunghezza in `*lunghezza`. Stampa la parola con `%.*s`.

**Esercizio 10.9** — Scrivi una funzione `void min_max_ptr(int a[], int n, int **pmin, int **pmax)` che faccia puntare `*pmin` e `*pmax` agli elementi minimo e massimo dell'array. Usala per scambiare il minimo e il massimo dell'array.

**Esercizio 10.10** — Il programma seguente contiene quattro errori legati ai puntatori. Trovali, spiega le conseguenze di ciascuno e correggili. Poi compila con `-Wall -Wextra -fsanitize=address,undefined` per vedere quali avrebbe trovato il compilatore.

```c
#include <stdio.h>
int *doppio(int x) { int r = x * 2; return &r; }
int main(void) {
    int *p;
    int n;
    scanf("%d", n);
    *p = n;
    int *d = doppio(*p);
    printf("%d\n", d);
    return 0;
}
```

## Contenuto della cartella

- `esempi/`: 7 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-10-05.c](soluzioni/esercizio-10-05.c), [esercizio-10-10.c](soluzioni/esercizio-10-10.c)
