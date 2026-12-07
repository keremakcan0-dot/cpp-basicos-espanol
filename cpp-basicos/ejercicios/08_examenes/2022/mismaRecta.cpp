// Enunciado: Comprobar si dos rectas representan la misma recta.
// Precondición: Las rectas se definen mediante puntos distintos.

// Diseño: r1:Recta, r2:Recta -> mismaRecta() -> resultado:Bool.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Recta.h"
#include "GeometriaRectas.h"

bool mismaRecta(const Recta& r1, const Recta& r2) {
    const Punto a = r1.getP1();
    const Punto b = r1.getP2();

    return puntoEnRecta(a, b, r2.getP1()) &&
           puntoEnRecta(a, b, r2.getP2());
}

int main() {
    Recta r1(Punto(0, 0), Punto(2, 2));
    Recta r2(Punto(1, 1), Punto(3, 3));
    Recta r3(Punto(0, 1), Punto(2, 3));
    assert(mismaRecta(r1, r2));
    assert(!mismaRecta(r1, r3));
    return 0;
}
