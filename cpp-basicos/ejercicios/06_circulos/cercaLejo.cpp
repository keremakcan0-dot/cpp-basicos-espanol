// Enunciado: Círculo más cercano y más lejano a un punto.
// Precondición: cantidad > 0; el punto está fuera de todos los círculos.

// Diseño: p:Punto, circulos:[Circulo], cantidad:N -> CercaLejo() -> cercano:Circulo, lejano:Circulo.

// AUTOR: Kerem Akcan

#include <cassert>
// Circulo contiene un centro (Punto) y un radio (double).
#include "Circulo.h"

void CercaLejo(const Punto& p, const Circulo circulos[], int n, Circulo* cercano, Circulo* lejano) {

    if (n <= 0) {
        return;
    }

    int minIndex = 0;
    int maxIndex = 0;

    // Para un punto exterior, restamos el radio a la distancia hasta el centro.
    double minDistancia = p.distancia(circulos[0].centro) - circulos[0].radio;
    double maxDistancia = minDistancia;

    for (int i = 1; i < n; ++i) {
        double distancia = p.distancia(circulos[i].centro) - circulos[i].radio;

        if (distancia < minDistancia) {
            minDistancia = distancia;
            minIndex = i;
        }

        if (distancia > maxDistancia) {
            maxDistancia = distancia;
            maxIndex = i;
        }
    }

    *cercano = circulos[minIndex];
    *lejano = circulos[maxIndex];
}

int main() {
    const Punto p(0, 0);
    const Circulo circulos[] = {
        {Punto(5, 0), 1},
        {Punto(9, 0), 2}
    };
    Circulo cercano{}, lejano{};
    CercaLejo(p, circulos, 2, &cercano, &lejano);

    assert(cercano.centro.getX() == 5 && cercano.centro.getY() == 0 && cercano.radio == 1);
    assert(lejano.centro.getX() == 9 && lejano.centro.getY() == 0 && lejano.radio == 2);
}
