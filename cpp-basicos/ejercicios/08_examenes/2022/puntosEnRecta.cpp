// Enunciado: Filtrar los puntos que pertenecen a una recta.
// Precondición: La recta tiene extremos distintos.

// Diseño: puntos:[Punto], recta:Recta -> puntosEnRecta() -> resultado:[Punto].

// AUTOR: Kerem Akcan

#include <cassert>
#include <vector>
#include "Recta.h"
#include "GeometriaRectas.h"

std::vector<Punto> puntosEnRecta(const std::vector<Punto>& puntos, const Recta& recta) {
    std::vector<Punto> resultado;

    for (const Punto& punto : puntos) {
        if (puntoEnRecta(recta.getP1(), recta.getP2(), punto)) {
            // push_back añade un nuevo elemento al final del vector.
            resultado.push_back(punto);
        }
    }

    return resultado;
}

int main() {
    Recta recta(Punto(0, 0), Punto(2, 2));
    std::vector<Punto> puntos = {Punto(1, 1), Punto(1, 2), Punto(3, 3)};
    std::vector<Punto> filtrados = puntosEnRecta(puntos, recta);
    // size() devuelve cuántos elementos contiene el vector.
    assert(filtrados.size() == 2);
    assert(filtrados[0].getX() == 1 && filtrados[1].getX() == 3);
    return 0;
}
