// Enunciado: Esquinas del rectángulo mínimo que contiene unos puntos.
// Precondición: cantidad > 0.

// Diseño: puntos:[Punto], cantidad:N -> rectanguloMinimo() -> solAlt:Punto, sagUst:Punto.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

void rectanguloMinimo(const Punto puntos[], int cantidad, Punto& solAlt, Punto& sagUst) {

    double minX = puntos[0].getX();
    double maxX = puntos[0].getX();

    double minY = puntos[0].getY();
    double maxY = puntos[0].getY();

    for (int i = 1; i < cantidad; i++) {

        double x = puntos[i].getX();
        double y = puntos[i].getY();

        if (x < minX) minX = x;
        if (x > maxX) maxX = x;
        if (y < minY) minY = y;
        if (y > maxY) maxY = y;
    }

    // Formamos las esquinas con (minX, minY) y (maxX, maxY).
    solAlt = Punto(minX, minY);
    sagUst = Punto(maxX, maxY);
}

int main() {
    Punto puntos[3] = {Punto(-2, 4), Punto(5, 6), Punto(3, -1)};
    Punto solAlt;
    Punto sagUst;

    rectanguloMinimo(puntos, 3, solAlt, sagUst);

    assert(solAlt.getX() == -2);
    assert(solAlt.getY() == -1);

    assert(sagUst.getX() == 5);
    assert(sagUst.getY() == 6);

}
