# Capitolo 19 – Liste collegate

## Esercizi da svolgere

**Esercizio 19.4** — Scrivi le funzioni `int somma_lista(const Nodo *testa)`, `int massimo_lista(const Nodo *testa, bool *ok)` e `size_t conta_occorrenze(const Nodo *testa, int valore)`.

**Esercizio 19.5** — Scrivi una funzione `void rimuovi_tutti(Nodo **testa, int valore)` che elimini tutti i nodi con un certo valore, usando la tecnica del puntatore a puntatore.

**Esercizio 19.6** — Scrivi una funzione `Nodo *copia_lista(const Nodo *testa)` che crei una copia indipendente di una lista, e una funzione `bool liste_uguali(const Nodo *a, const Nodo *b)`.

**Esercizio 19.7** — Scrivi una funzione ricorsiva che stampi una lista al contrario senza modificarla, e una versione ricorsiva della funzione `distruggi_lista`. Quale rischio corrono le versioni ricorsive con liste molto lunghe?

**Esercizio 19.8** — Scrivi un programma che legga parole da `stdin` e le inserisca in una lista ordinata alfabeticamente, senza duplicati, contando quante volte compare ogni parola. Alla fine stampa le parole con il loro conteggio e libera tutto.

**Esercizio 19.9** — Implementa una lista doppiamente collegata con la struttura `ListaD` (testa, coda, dimensione) e le funzioni per inserire in testa e in coda, togliere dalla testa e dalla coda, stampare in avanti e all'indietro, e distruggere la lista.

**Esercizio 19.10** — Completa la lista generica del capitolo con le funzioni `lista_g_aggiungi(NodoG **testa, void *dato)`, `lista_g_per_ogni(NodoG *testa, void (*f)(void *dato, void *ctx), void *ctx)` e `void *lista_g_cerca(NodoG *testa, const void *chiave, int (*cmp)(const void *, const void *))`. Usala per gestire una lista di strutture `Libro` allocate dinamicamente.

## Contenuto della cartella

- `esempi/`: 1 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-19-05.c](soluzioni/esercizio-19-05.c), [esercizio-19-08.c](soluzioni/esercizio-19-08.c)
