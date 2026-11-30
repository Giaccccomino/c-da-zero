# Capitolo 16 – Visibilità, durata e qualificatori

## Esercizi da svolgere

**Esercizio 16.4** — Scrivi una funzione `void log_messaggio(const char *msg)` che stampi ogni messaggio preceduto da un numero progressivo (`[1] avvio`, `[2] caricamento`…), usando una variabile locale `static`.

**Esercizio 16.5** — Crea un progetto con due file `.c` che definiscono entrambi una variabile globale `int contatore;` senza `static`. Che cosa succede alla compilazione? Correggi l'errore in due modi diversi: con `static` e con `extern`. Quale soluzione è adatta a quale situazione?

**Esercizio 16.6** — Scrivi un modulo `statistiche` che permetta di aggiungere valori uno alla volta (`stat_aggiungi(double)`) e di chiedere in ogni momento numero, media, minimo e massimo, mantenendo i dati privati con variabili globali `static`. Aggiungi una funzione `stat_azzera`.

**Esercizio 16.7** — Riscrivi la funzione `media_mobile` dell'esercizio 16.1 in modo che lo stato sia contenuto in una struttura `MediaMobile` passata per puntatore, con le funzioni `mm_inizializza` e `mm_aggiungi`. Usa due medie mobili indipendenti nello stesso programma.

**Esercizio 16.8** — Scrivi le funzioni `static inline` `int min_int(int a, int b)`, `int max_int(int a, int b)` e `int limita(int x, int lo, int hi)` in un header, e usale da due file `.c` diversi dello stesso programma. Verifica che non ci siano errori di definizione multipla.

**Esercizio 16.9** — Compila questo frammento con e senza `-Wshadow` e spiega gli avvisi. Poi riscrivilo eliminando tutti gli oscuramenti.

```c
int totale = 0;
int calcola(int totale) {
    for (int i = 0; i < 3; i++) {
        int totale = i * 2;
        printf("%d\n", totale);
    }
    return totale;
}
```

## Contenuto della cartella

- `esempi/`: 5 programmi completi tratti dal capitolo
- `modulo/`: l'esempio su più file del capitolo (compila tutti i `.c` insieme)
- `soluzioni/`: [esercizio-16-04.c](soluzioni/esercizio-16-04.c), [esercizio-16-07.c](soluzioni/esercizio-16-07.c)
