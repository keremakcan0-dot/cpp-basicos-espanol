// Enunciado: Índices de los círculos más cercano y más lejano.
// Precondición: cantidad > 0; p fuera de todos los círculos.

// Diseño: circulos:[Circulo], cantidad:N, p:Punto -> indicesCercaLejo() -> indiceCercano:N,
// indiceLejano:N.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Circulo.h"

void indicesCercaLejo(const Circulo circulos[], int cantidad,
                       const Punto& p, int& cercano, int& lejano) {
    cercano = 0;
    lejano = 0;
    double dmin = p.distancia(circulos[0].centro) - circulos[0].radio;
    double dmax = dmin;
    for (int i = 1; i < cantidad; i++) {
        double d = p.distancia(circulos[i].centro) - circulos[i].radio;
        if (d < dmin) { dmin = d; cercano = i; }
        if (d > dmax) { dmax = d; lejano = i; }
    }
}

int main() {
    Circulo circulos[] = {
        {Punto(5, 0), 1},
        {Punto(9, 0), 2},
        {Punto(3, 0), 1}
    };
    int cercano, lejano;
    indicesCercaLejo(circulos, 3, Punto(0, 0), cercano, lejano);
    assert(cercano == 2 && lejano == 1);
    return 0;
}
