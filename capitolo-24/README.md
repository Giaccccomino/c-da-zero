# Capitolo 24 – La libreria standard

## Esercizi da svolgere

**Esercizio 24.4** — Scrivi la funzione `bool converti_double(const char *s, double *risultato)` sul modello di `converti_int`, e usala in una calcolatrice da riga di comando che rifiuti qualsiasi argomento non valido.

**Esercizio 24.5** — Scrivi un programma che converta un numero da una base a un'altra (tra 2 e 36), ricevendo da riga di comando il numero, la base di partenza e quella di arrivo. Usa `strtoul` per la lettura e scrivi tu la conversione in uscita.

**Esercizio 24.6** — Scrivi un programma che chieda all'utente la sua data di nascita e stampi quanti anni, mesi e giorni ha, in che giorno della settimana è nato e quanti giorni mancano al prossimo compleanno.

**Esercizio 24.7** — Implementa la formula di Zeller per calcolare il giorno della settimana di qualsiasi data del calendario gregoriano, e confronta i risultati con quelli di `mktime` per tutte le date di un anno.

**Esercizio 24.8** — Scrivi una funzione `void log_messaggio(int livello, const char *formato, ...)` che scriva i messaggi su un file di log con data, ora e livello, solo se il livello è superiore a una soglia impostabile. Aggiungi l'attributo `format` e verifica che il compilatore segnali gli argomenti sbagliati.

**Esercizio 24.9** — Usando `strtok_r` (o una tua funzione basata su `strchr` se non sei su un sistema POSIX), scrivi un programma che legga righe nel formato `nome:voto1,voto2,voto3` e stampi la media di ogni studente.

**Esercizio 24.10** — Scrivi un programma che esegua un lungo calcolo (per esempio contare i numeri primi fino a un miliardo) e che, premendo Ctrl+C, invece di terminare bruscamente stampi il punto a cui era arrivato e chieda se continuare o uscire.

## Contenuto della cartella

- `esempi/`: 9 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-24-05.c](soluzioni/esercizio-24-05.c), [esercizio-24-07.c](soluzioni/esercizio-24-07.c)
