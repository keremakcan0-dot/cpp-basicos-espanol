// Enunciado: Determinar si dos rectas son paralelas, incluidas las verticales.
// Precondición: Cada recta está definida por dos puntos distintos.

// Diseño: r1:Recta, r2:Recta -> sonParalelas() -> resultado:Bool.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"
#include "Recta.h"

bool sonParalelas(const Recta& r1, const Recta& r2) {
    const double dx1 = r1.getP2().getX() - r1.getP1().getX();
    const double dy1 = r1.getP2().getY() - r1.getP1().getY();
    const double dx2 = r2.getP2().getX() - r2.getP1().getX();
    const double dy2 = r2.getP2().getY() - r2.getP1().getY();
    // Los vectores directores son paralelos si su producto cruzado es cero.
    return dx1 * dy2 == dy1 * dx2;
}

int main() {
    Recta r1(Punto(1.0, 2.0), Punto(3.0, 4.0));
    Recta r2(Punto(5.0, 6.0), Punto(7.0, 8.0));

    assert(sonParalelas(r1, r2));
    Recta vertical1(Punto(1, 0), Punto(1, 4));
    Recta vertical2(Punto(5, -2), Punto(5, 6));
    assert(sonParalelas(vertical1, vertical2));
    Recta horizontal(Punto(0, 0), Punto(4, 0));
    assert(!sonParalelas(vertical1, horizontal));

}
