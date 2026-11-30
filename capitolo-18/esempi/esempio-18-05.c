#include <stdio.h>

typedef enum { S_SPENTO, S_ACCESO, S_PAUSA, NUM_STATI } Stato;
typedef enum { E_PULSANTE, E_PAUSA, E_STOP } Evento;

typedef Stato (*GestoreStato)(Evento);

static Stato spento(Evento e) { return e == E_PULSANTE ? S_ACCESO : S_SPENTO; }
static Stato acceso(Evento e) {
    switch (e) {
        case E_PAUSA: return S_PAUSA;
        case E_STOP:  return S_SPENTO;
        default:      return S_ACCESO;
    }
}
static Stato pausa(Evento e) { return e == E_STOP ? S_SPENTO : S_ACCESO; }

static const GestoreStato gestori[NUM_STATI] = { spento, acceso, pausa };
static const char *nomi[NUM_STATI] = { "spento", "acceso", "in pausa" };

int main(void) {
    Evento sequenza[] = {E_PULSANTE, E_PAUSA, E_PULSANTE, E_STOP};
    Stato s = S_SPENTO;
    for (size_t i = 0; i < sizeof sequenza / sizeof sequenza[0]; i++) {
        s = gestori[s](sequenza[i]);
        printf("-> %s\n", nomi[s]);
    }
    return 0;
}
