/* pila.h */
#ifndef PILA_H
#define PILA_H

#include <stdbool.h>
#include <stddef.h>

typedef struct Pila Pila;          // tipo opaco: i membri non sono visibili

Pila  *pila_crea(void);
void   pila_distruggi(Pila *p);
bool   pila_push(Pila *p, int valore);
bool   pila_pop(Pila *p, int *valore);
bool   pila_cima(const Pila *p, int *valore);
bool   pila_vuota(const Pila *p);
size_t pila_dimensione(const Pila *p);

#endif
