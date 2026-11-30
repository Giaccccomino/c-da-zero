# Capitolo 13 – Strutture, unioni ed enumerazioni

## Esercizi da svolgere

**Esercizio 13.4** — Definisci una struttura `Rettangolo` con due `Punto` (vertice in basso a sinistra e in alto a destra) e scrivi le funzioni per calcolarne area e perimetro, per verificare se un punto è al suo interno e per verificare se due rettangoli si sovrappongono.

**Esercizio 13.5** — Definisci una struttura `Orario` (ore, minuti, secondi) e scrivi le funzioni `Orario somma_secondi(Orario o, int secondi)`, `int differenza_secondi(Orario a, Orario b)` e `void stampa_orario(const Orario *o)`.

**Esercizio 13.6** — Scrivi un programma che gestisca una rubrica di al massimo 100 contatti (nome, cognome, telefono, email) con un menu che permetta di aggiungere un contatto, cercarlo per cognome, elencare tutti i contatti in ordine alfabetico ed eliminarne uno.

**Esercizio 13.7** — Definisci una struttura `Numero` complesso (parte reale e immaginaria, `double`) e scrivi le funzioni per somma, prodotto, modulo e coniugato. Stampa i risultati nella forma `3.00 + 4.00i`.

**Esercizio 13.8** — Definisci una unione etichettata `Forma` che possa rappresentare un cerchio (raggio), un rettangolo (base, altezza) o un triangolo (tre lati). Scrivi una funzione che calcoli l'area di qualsiasi forma (per il triangolo usa la formula di Erone) e stampa le aree di un array di forme miste.

**Esercizio 13.9** — Definisci una struttura `Persona` con il nome allocato dinamicamente e scrivi le funzioni `persona_crea`, `persona_copia` (copia profonda) e `persona_distruggi`. Verifica con AddressSanitizer che non ci siano leak né double free.

**Esercizio 13.10** — Estendi l'esempio dell'inventario con le funzioni: aggiungere un articolo (controllando che il codice non esista già), elencare gli articoli con quantità sotto una soglia, e ordinare l'inventario per valore totale (quantità × prezzo) decrescente.

## Contenuto della cartella

- `esempi/`: 8 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-13-07.c](soluzioni/esercizio-13-07.c), [esercizio-13-08.c](soluzioni/esercizio-13-08.c)
