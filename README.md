# C da zero – Manuale di C

Materiali del libro **C da zero – Manuale di C, dalle basi al livello professionale** di Giacomino Sdf.

Qui trovi:

- **tutti i programmi completi del libro**, capitolo per capitolo, pronti da compilare (`capitolo-NN/esempi/`);
- gli esempi su più file (`capitolo-NN/modulo/`);
- il **testo degli esercizi da svolgere** di ogni capitolo (`capitolo-NN/README.md`);
- le **soluzioni commentate** di una selezione di esercizi, due per capitolo (`capitolo-NN/soluzioni/`);
- il **progetto finale** completo, con Makefile e test (`progetto-finale/`).

## Come compilare

Ti serve GCC o Clang (le istruzioni di installazione per Windows, macOS e Linux sono nel capitolo 1).

Un singolo programma:

```sh
gcc -std=c17 -Wall -Wextra -pedantic capitolo-06/soluzioni/esercizio-06-05.c -o esercizio
./esercizio
```

Tutti i programmi in un colpo solo (gli eseguibili finiscono nella cartella `bin/`):

```sh
make            # compila esempi e soluzioni
make sanitizer  # come sopra, con AddressSanitizer e UndefinedBehaviorSanitizer
make clean
```

Il progetto finale ha il suo Makefile:

```sh
cd progetto-finale
make && make test
./attivita aiuto
```

Su Linux alcuni programmi usano la libreria matematica: il Makefile aggiunge già `-lm`; se compili a mano, mettilo in fondo al comando.

## Capitoli

| N. | Capitolo |
|----|----------|
| 1 | [Il C e i suoi strumenti](capitolo-01) |
| 2 | [Variabili, tipi e costanti](capitolo-02) |
| 3 | [Operatori ed espressioni](capitolo-03) |
| 4 | [Input e output](capitolo-04) |
| 5 | [Decisioni: if, else e switch](capitolo-05) |
| 6 | [Cicli: while, do e for](capitolo-06) |
| 7 | [Funzioni](capitolo-07) |
| 8 | [Array](capitolo-08) |
| 9 | [Stringhe](capitolo-09) |
| 10 | [Puntatori](capitolo-10) |
| 11 | [Puntatori, array e stringhe](capitolo-11) |
| 12 | [Memoria dinamica](capitolo-12) |
| 13 | [Strutture, unioni ed enumerazioni](capitolo-13) |
| 14 | [File](capitolo-14) |
| 15 | [Il preprocessore e i progetti su più file](capitolo-15) |
| 16 | [Visibilità, durata e qualificatori](capitolo-16) |
| 17 | [Operazioni sui bit](capitolo-17) |
| 18 | [Puntatori a funzione e programmazione generica](capitolo-18) |
| 19 | [Liste collegate](capitolo-19) |
| 20 | [Pile, code, alberi e tabelle hash](capitolo-20) |
| 21 | [Algoritmi di ricerca e ordinamento](capitolo-21) |
| 22 | [Gestione degli errori, debugging e test](capitolo-22) |
| 23 | [Comportamento indefinito, sicurezza e buone pratiche](capitolo-23) |
| 24 | [La libreria standard](capitolo-24) |
| 25 | [Progetto finale: un gestore di attività](capitolo-25) |

## Ambienti di sviluppo

Il repository è già configurato per i principali ambienti (vedi il capitolo 1 del libro):

- **Visual Studio Code**: apri la cartella del repository. Accetta le estensioni consigliate; poi, con un file `.c` aperto, **Ctrl+Maiusc+B** compila il file attivo e **F5** lo avvia nel debugger. In `.vscode/` ci sono le configurazioni per Linux, WSL, Windows con MSYS2 e macOS (con l'estensione CodeLLDB), più un'attività per compilare con i sanitizer.
- **GitHub Codespaces**: dal pulsante *Code › Codespaces* su GitHub ottieni un ambiente pronto nel browser, con GCC, GDB, `make`, CMake e Valgrind già installati (configurazione in `.devcontainer/`).
- **CLion** e **VS Code con CMake Tools**: il progetto finale contiene un `CMakeLists.txt` (`cmake -S . -B build && cmake --build build && ctest --test-dir build`).
- **Visual Studio (MSVC)**: crea un progetto console, imposta lo standard ISO C17 (`/std:c17`) e, per i programmi che usano `scanf` o `strcpy`, aggiungi `#define _CRT_SECURE_NO_WARNINGS` come prima riga.

## Nota sugli esempi

Alcuni esempi mostrano **di proposito** un errore o un comportamento indefinito, per farti vedere che cosa succede (per esempio l'overflow di un intero nel capitolo 2, il programma con il bug da trovare con GDB nel capitolo 22, il ciclo che cambia comportamento con le ottimizzazioni nel capitolo 23). Il testo del libro spiega ogni caso. Non copiarli nei tuoi programmi!

## Licenza

Il codice di questo repository è distribuito con licenza MIT (vedi `LICENSE`): puoi usarlo, modificarlo e ridistribuirlo liberamente. Il testo del libro resta protetto da copyright.
