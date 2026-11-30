# Capitolo 4 – Input e output

## Esercizi da svolgere

**Esercizio 4.4** — Scrivi un programma che chieda nome (anche con spazi), età e altezza in metri, e stampi una scheda riassuntiva con i campi allineati. Usa `fgets` e `sscanf`.

**Esercizio 4.5** — Scrivi un programma che legga un numero intero e lo stampi in decimale, ottale, esadecimale minuscolo ed esadecimale maiuscolo con il prefisso `0x`, in un campo di 10 caratteri riempito di zeri.

**Esercizio 4.6** — Scrivi un programma che legga un carattere e stampi il suo codice ASCII, il carattere precedente e quello successivo nella tabella.

**Esercizio 4.7** — Scrivi un programma che chieda un numero intero e poi un carattere di conferma (`s` o `n`) usando due `scanf`. Verifica il problema dell'a capo rimasto nel buffer togliendo lo spazio prima di `%c`, poi correggilo.

**Esercizio 4.8** — Scrivi un programma che legga il prezzo di listino di un prodotto e una percentuale di sconto e stampi il prezzo scontato e il risparmio, nel formato `Prezzo: 80.00 EUR (-25%) -> 60.00 EUR, risparmi 20.00 EUR`.

**Esercizio 4.9** — Scrivi un programma che stampi un messaggio su `stdout` e uno su `stderr`. Eseguilo reindirizzando `stdout` su un file (`./prog > out.txt`): quale messaggio vedi ancora sullo schermo? Ora reindirizza anche `stderr` (`2> err.txt`) e controlla il contenuto dei due file.

**Esercizio 4.10** — Scrivi un programma che legga una data nel formato `gg/mm/aaaa` e la ristampi nel formato internazionale `aaaa-mm-gg`, con giorno e mese sempre su due cifre (per esempio `2026-03-07`).

## Contenuto della cartella

- `esempi/`: 10 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-04-05.c](soluzioni/esercizio-04-05.c), [esercizio-04-10.c](soluzioni/esercizio-04-10.c)
