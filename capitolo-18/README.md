# Capitolo 18 – Puntatori a funzione e programmazione generica

## Esercizi da svolgere

**Esercizio 18.4** — Scrivi una funzione `void stampa_tabella(double (*f)(double), double da, double a, double passo, const char *nome)` che stampi una tabella di valori di una funzione. Usala con `sqrt`, `log`, `exp` e con una tua funzione.

**Esercizio 18.5** — Ordina un array di stringhe con `qsort` in tre modi: in ordine alfabetico, per lunghezza crescente (a parità di lunghezza in ordine alfabetico) e in ordine alfabetico senza distinguere maiuscole e minuscole.

**Esercizio 18.6** — Scrivi le funzioni generiche `void map(void *base, size_t n, size_t dim, void (*f)(void *elem, void *ctx), void *ctx)` e `size_t filtra(const void *src, size_t n, size_t dim, void *dest, bool (*p)(const void *elem, void *ctx), void *ctx)` e usale su un array di interi e su un array di strutture.

**Esercizio 18.7** — Scrivi un piccolo interprete di comandi: l'utente scrive comandi come `aggiungi 5`, `togli 3`, `doppio`, `azzera`, `stampa`, `esci`, che agiscono su un valore numerico. I comandi devono essere gestiti da una tabella di strutture `{nome, numero di argomenti, funzione}`, senza `if` o `switch` sui nomi.

**Esercizio 18.8** — Modella con una macchina a stati un distributore di bevande che accetta monete da 50 centesimi e da 1 euro, eroga una bevanda da 1,50 euro e restituisce il resto. Gli stati sono i crediti accumulati (0, 0,50, 1,00); gli eventi sono le monete inserite e il pulsante di annullamento.

**Esercizio 18.9** — Usa `bsearch` per cercare parole in un dizionario: carica un elenco di parole da un file, ordinale con `qsort` e poi, per ogni parola letta da `stdin`, dì se è presente nel dizionario.

**Esercizio 18.10** — Scrivi una macro `massimo(a, b)` con `_Generic` che chiami funzioni diverse per `int`, `long`, `double` e `const char *` (per le stringhe usa `strcmp`), in modo che gli argomenti vengano valutati una sola volta.

## Contenuto della cartella

- `esempi/`: 11 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-18-07.c](soluzioni/esercizio-18-07.c), [esercizio-18-09.c](soluzioni/esercizio-18-09.c)
