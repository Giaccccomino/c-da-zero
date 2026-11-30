# attivita – il progetto finale

Un gestore di cose da fare da riga di comando, descritto nel capitolo 25.

```sh
make            # compila
make test       # esegue i test con i sanitizer
./attivita aggiungi "Studiare i puntatori" -p alta -s 05/12/2026
./attivita elenco
./attivita aiuto
```

Il file dei dati è `attivita.txt` nella cartella corrente; puoi sceglierne un altro con la variabile d'ambiente `ATTIVITA_FILE`.
