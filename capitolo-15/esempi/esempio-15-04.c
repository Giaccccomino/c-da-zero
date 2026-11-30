#include <stdio.h>
#define CAPACITA 100
static int dati[CAPACITA];
static int cima = 0;
int pila_push(int v) { if (cima == CAPACITA) return 0; dati[cima++] = v; return 1; }
int pila_pop(int *v) { if (cima == 0) return 0; *v = dati[--cima]; return 1; }
int main(void) { for (int i = 1; i <= 5; i++) pila_push(i * 10);
    int v; while (pila_pop(&v)) printf("%d\n", v); return 0; }
