#include <stdio.h>

typedef struct Forma Forma;

typedef struct {
    double (*area)(const Forma *f);
    const char *nome;
} TipoForma;

struct Forma {
    const TipoForma *tipo;   // la "tabella dei metodi"
    double a, b;             // dati: il significato dipende dal tipo
};

static double area_rettangolo(const Forma *f) { return f->a * f->b; }
static double area_cerchio(const Forma *f)    { return 3.14159265 * f->a * f->a; }
static double area_triangolo(const Forma *f)  { return f->a * f->b / 2; }

static const TipoForma RETTANGOLO = { area_rettangolo, "rettangolo" };
static const TipoForma CERCHIO    = { area_cerchio,    "cerchio" };
static const TipoForma TRIANGOLO  = { area_triangolo,  "triangolo" };

int main(void) {
    Forma forme[] = {
        { &RETTANGOLO, 3, 4 },
        { &CERCHIO,    2, 0 },
        { &TRIANGOLO,  6, 5 },
    };
    for (size_t i = 0; i < sizeof forme / sizeof forme[0]; i++) {
        const Forma *f = &forme[i];
        printf("%-10s area %.2f\n", f->tipo->nome, f->tipo->area(f));
    }
    return 0;
}
