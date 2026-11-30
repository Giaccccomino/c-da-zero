# Capitolo 7 – Funzioni

## Esercizi da svolgere

**Esercizio 7.4** — Scrivi le funzioni `double celsius_a_fahrenheit(double c)` e `double fahrenheit_a_celsius(double f)` e un `main` che stampi una tabella di conversione da −20 a 40 °C con passo 5.

**Esercizio 7.5** — Scrivi una funzione `int mcd(int a, int b)` in versione iterativa e una in versione ricorsiva (algoritmo di Euclide), e una funzione `int mcm(int a, int b)` che usi `mcd`.

**Esercizio 7.6** — Scrivi una funzione `int conta_cifre(long long n)` che restituisca il numero di cifre di un intero (anche negativo, e con 0 che ha una cifra) e una funzione `int somma_cifre(long long n)`.

**Esercizio 7.7** — Scrivi una funzione `void disegna_rettangolo(int larghezza, int altezza, char bordo, char riempimento)` che disegni un rettangolo con i caratteri indicati. Usala per disegnare tre rettangoli diversi.

**Esercizio 7.8** — Scrivi una funzione `int giorno_dell_anno(int giorno, int mese, int anno)` che restituisca il numero progressivo del giorno nell'anno (1 per il primo gennaio). Scrivi a parte la funzione `bool bisestile(int anno)` e `int giorni_nel_mese(int mese, int anno)` e riutilizzale.

**Esercizio 7.9** — Scrivi una versione ricorsiva della funzione che calcola la somma dei numeri da 1 a n, e una che calcoli il numero di modi in cui si può salire una scala di n gradini facendo uno o due gradini alla volta. Che cosa noti nei risultati della seconda?

**Esercizio 7.10** — Scrivi una funzione `int leggi_intero_tra(int minimo, int massimo)` che chieda un numero all'utente finché non ne inserisce uno valido nell'intervallo, usando `fgets` e `sscanf`. Usala per riscrivere il gioco "indovina il numero" dell'esercizio 6.3 con una difficoltà scelta dall'utente (intervallo 1–10, 1–100 o 1–1000).

**Esercizio 7.11** — Conta quante chiamate esegue la versione ricorsiva di `fibonacci` per n = 10, 20, 30, usando un contatore globale (una variabile dichiarata fuori da tutte le funzioni, prima di esse). Come cresce il numero di chiamate?

## Contenuto della cartella

- `esempi/`: 10 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-07-08.c](soluzioni/esercizio-07-08.c), [esercizio-07-10.c](soluzioni/esercizio-07-10.c)
