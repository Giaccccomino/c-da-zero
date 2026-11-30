# Capitolo 9 – Stringhe

## Esercizi da svolgere

**Esercizio 9.4** — Scrivi le tue versioni delle funzioni `strcpy`, `strcat` e `strcmp` (chiamale `mia_strcpy`, ecc.) usando solo gli indici, e confronta i risultati con quelli della libreria.

**Esercizio 9.5** — Scrivi una funzione che conti quante volte ogni lettera dell'alfabeto compare in un testo letto fino a `EOF`, ignorando le maiuscole, e stampi la tabella delle frequenze in percentuale.

**Esercizio 9.6** — Scrivi una funzione `bool e_anagramma(const char a[], const char b[])` che verifichi se due parole sono anagrammi (contengono le stesse lettere con le stesse frequenze, come "roma" e "amor"), ignorando le maiuscole.

**Esercizio 9.7** — Scrivi una funzione `bool password_valida(const char p[])` che verifichi che una password abbia almeno 8 caratteri, almeno una maiuscola, una minuscola, una cifra e un simbolo. Il programma deve dire all'utente quali requisiti mancano.

**Esercizio 9.8** — Scrivi una funzione `void sostituisci(char s[], char vecchio, char nuovo)` e una funzione `int sostituisci_parola(char dest[], size_t dim, const char s[], const char vecchia[], const char nuova[])` che scriva in `dest` la stringa `s` con tutte le occorrenze di `vecchia` sostituite da `nuova`, senza mai superare `dim` byte, e restituisca il numero di sostituzioni.

**Esercizio 9.9** — Migliora la funzione `leggi_riga` del capitolo: se la riga inserita è più lunga del buffer, la funzione deve scartare i caratteri in eccesso fino all'a capo e restituire un'indicazione del troncamento.

**Esercizio 9.10** — Scrivi un programma che converta un numero intero da 1 a 3999 in numeri romani, producendo il risultato in una stringa (per esempio 1994 diventa `MCMXCIV`). Scrivi poi la funzione inversa.

**Esercizio 9.11** — Scrivi un programma che legga un codice fiscale italiano e controlli che abbia la struttura corretta: 16 caratteri, sei lettere, due cifre, una lettera, due cifre, una lettera, tre cifre, una lettera. (Il controllo del carattere finale è facoltativo, per chi vuole una sfida.)

## Contenuto della cartella

- `esempi/`: 7 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-09-06.c](soluzioni/esercizio-09-06.c), [esercizio-09-10.c](soluzioni/esercizio-09-10.c)
