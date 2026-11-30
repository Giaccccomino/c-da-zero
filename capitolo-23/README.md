# Capitolo 23 – Comportamento indefinito, sicurezza e buone pratiche

## Esercizi da svolgere

**Esercizio 23.4** — Scrivi le funzioni `bool sottrai_sicuro(long a, long b, long *r)` e `bool moltiplica_sicuro_size(size_t a, size_t b, size_t *r)`, e dei test che verifichino i casi limite. Poi confronta i risultati con `__builtin_sub_overflow` e `__builtin_mul_overflow`.

**Esercizio 23.5** — Elenca tutti i comportamenti indefiniti presenti in questo frammento: `int a[5]; int i; int *p = malloc(4); a[i] = 1; *p = INT_MAX; *p += 1; free(p); printf("%d\n", *p); char *s = "ciao"; s[0] = 'C';`. Verifica quali vengono segnalati dai sanitizer e quali dagli avvisi del compilatore.

**Esercizio 23.6** — Scrivi una piccola libreria di stringhe "sicure", con un tipo `Stringa` che contenga puntatore, lunghezza e capacità, e le funzioni `stringa_crea`, `stringa_aggiungi`, `stringa_aggiungi_formato` (con `vsnprintf`), `stringa_cstr` e `stringa_distruggi`, che non possano mai causare buffer overflow.

**Esercizio 23.7** — Prendi uno dei programmi più lunghi che hai scritto con questo libro e sottoponilo a una revisione completa: compila con tutti gli avvisi della configurazione "da sviluppo" del capitolo 22, eseguilo con i sanitizer, passalo a `cppcheck` o `clang-tidy`, formattalo con `clang-format`. Quanti problemi hai trovato?

**Esercizio 23.8** — Riscrivi un programma del libro usando le novità del C23 (`nullptr`, `constexpr`, `[[nodiscard]]`, `ckd_add`, costanti binarie, `%b`) e compilalo con `-std=c23`. Quali novità migliorano davvero la leggibilità o la sicurezza?

## Contenuto della cartella

- `esempi/`: 3 programmi completi tratti dal capitolo
- `soluzioni/`: [esercizio-23-04.c](soluzioni/esercizio-23-04.c), [esercizio-23-06.c](soluzioni/esercizio-23-06.c)
