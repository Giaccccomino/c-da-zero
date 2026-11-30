# Capitolo 17 – Operazioni sui bit

## Esercizi da svolgere

**Esercizio 17.4** — Scrivi un programma che legga un intero senza segno e lo stampi in binario, ottale ed esadecimale, insieme al numero di bit accesi e alla posizione del bit acceso più alto.

**Esercizio 17.5** — Scrivi una funzione `bool potenza_di_due(uint64_t x)` e una funzione `uint64_t prossima_potenza_di_due(uint64_t x)` che restituisca la più piccola potenza di due maggiore o uguale a `x`.

**Esercizio 17.6** — Scrivi un tipo `Insieme` (un `uint64_t`) per rappresentare sottoinsiemi dei numeri da 0 a 63, con le funzioni per aggiungere, togliere, controllare un elemento, unione, intersezione, differenza, numero di elementi e stampa.

**Esercizio 17.7** — Scrivi le funzioni `scrivi_u16_be`, `leggi_u16_be`, `scrivi_u64_le`, `leggi_u64_le` (16 bit big-endian, 64 bit little-endian) e usale per salvare e rileggere un piccolo file binario con un'intestazione di 4 caratteri, un numero di versione a 16 bit e un contatore a 64 bit.

**Esercizio 17.8** — Implementa un "crivello di Eratostene a bit", in cui ogni numero è rappresentato da un solo bit invece che da un `bool`, in un array di `uint8_t`. Quanta memoria serve per i numeri fino a cento milioni, rispetto alla versione con i `bool`?

**Esercizio 17.9** — Il cifrario XOR applica l'operazione `^` tra ogni byte di un file e un byte di una chiave che si ripete. Scrivi un programma che cifri un file con una chiave passata da riga di comando. Perché lo stesso programma, applicato due volte, restituisce il file originale? (Nota: questo cifrario è utile per imparare, ma non offre alcuna sicurezza reale.)

**Esercizio 17.10** — Scrivi le funzioni `rgb888_a_rgb565` e `rgb565_a_rgb888` per convertire un colore da 24 bit (8 per canale) a 16 bit e viceversa. Nella conversione inversa, come conviene riempire i bit mancanti per ottenere il bianco pieno da 0xFFFF?

## Contenuto della cartella

- `esempi/`: 6 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-17-06.c](soluzioni/esercizio-17-06.c), [esercizio-17-07.c](soluzioni/esercizio-17-07.c)
