# Capitolo 14 – File

## Esercizi da svolgere

**Esercizio 14.4** — Scrivi un programma `numera` che legga un file e ne scriva una copia con le righe numerate (`  1 | testo`). I nomi dei due file arrivano da riga di comando.

**Esercizio 14.5** — Scrivi un programma `cerca` che riceva da riga di comando una parola e uno o più nomi di file, e stampi tutte le righe che contengono la parola nel formato `file:riga: testo` (una versione semplificata del comando `grep`).

**Esercizio 14.6** — Scrivi un programma che legga un file di numeri decimali (uno per riga, con eventuali righe vuote o commenti che iniziano con `#`) e scriva in un secondo file il numero di valori, la media, il minimo, il massimo e la deviazione standard. Le righe non valide vanno segnalate con il loro numero.

**Esercizio 14.7** — Aggiungi alla rubrica dell'esercizio 13.6 il salvataggio dei contatti in un file CSV all'uscita e il caricamento all'avvio. Usa la tecnica del file temporaneo per il salvataggio.

**Esercizio 14.8** — Scrivi un programma che salvi un array di 1000 strutture `Punto` (due `double`) in un file binario e uno che, dato un indice da riga di comando, legga e stampi solo quel punto usando `fseek`, senza leggere il resto del file.

**Esercizio 14.9** — Scrivi un programma `hexdump` che stampi il contenuto di qualsiasi file in esadecimale, 16 byte per riga, con l'offset a sinistra e i caratteri stampabili a destra (i non stampabili come `.`), come nell'esempio: `00000000  43 69 61 6f 0a              |Ciao.|`.

**Esercizio 14.10** — Scrivi un programma che confronti due file di testo riga per riga e stampi il numero e il contenuto della prima riga diversa, oppure dica che i file sono identici. Gestisci il caso in cui un file sia più corto dell'altro.

## Contenuto della cartella

- `esempi/`: 9 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-14-05.c](soluzioni/esercizio-14-05.c), [esercizio-14-09.c](soluzioni/esercizio-14-09.c)
