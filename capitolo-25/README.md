# Capitolo 25 – Progetto finale: un gestore di attività

## Esercizi da svolgere

**Esercizio 25.1** — Aggiungi il comando `modifica ID [-t "nuovo testo"] [-p priorità] [-s data|nessuna]`, che modifichi solo i campi indicati. Scrivi i test per le nuove funzioni del modello.

**Esercizio 25.2** — Aggiungi il comando `scadenze [N]`, che mostri le attività da fare con scadenza entro N giorni da oggi (7 se N non è indicato), comprese quelle già scadute. Suggerimento: usa `mktime` per calcolare la data limite.

**Esercizio 25.3** — Aggiungi le etichette: nel testo, le parole che iniziano con `+` sono etichette (`"Preparare l'esame +università"`). Aggiungi l'opzione `elenco +etichetta` per filtrare, e il comando `etichette` che elenchi tutte le etichette usate con il numero di attività per ciascuna (usa la tabella hash del capitolo 20).

**Esercizio 25.4** — Aggiungi il comando `esporta file.csv`, che salvi l'elenco in formato CSV con il punto e virgola come separatore e i campi di testo tra virgolette (raddoppiando le virgolette interne).

**Esercizio 25.5** — Scrivi un secondo programma, `attivita-menu`, con un'interfaccia interattiva a menu che riutilizzi i moduli `attivita` e `archivio` senza modificarli. Aggiorna il Makefile per compilare entrambi i programmi.

**Esercizio 25.6** — Aggiungi le attività ricorrenti: l'opzione `-r giorni` alla creazione; quando un'attività ricorrente viene segnata come fatta, se ne crea automaticamente una copia con la scadenza spostata del numero di giorni indicato. Questo richiede un nuovo campo nel file: gestisci la compatibilità con i file nel vecchio formato.

**Esercizio 25.7** — Usa i colori ANSI (esercizio 15.10) per mostrare in rosso le attività scadute e in grassetto quelle ad alta priorità, ma solo se l'output va su un terminale: sui sistemi POSIX la funzione `isatty(fileno(stdout))` di `<unistd.h>` dice se è così. Rispetta anche la convenzione della variabile d'ambiente `NO_COLOR`.

**Esercizio 25.8** — Pubblica il progetto su GitHub con un `README.md`, una licenza e un flusso di GitHub Actions che, a ogni modifica, compili il programma ed esegua i test con i sanitizer su Linux e macOS.

## Contenuto della cartella


Il codice completo del progetto è nella cartella [`progetto-finale`](../progetto-finale).
