// Enunciado: Comprobar si un punto pertenece a una recta que pasa por otros dos puntos.

// Diseño: r1:Punto, r2:Punto, p:Punto -> puntoEnRecta() -> resultado:Bool.

// AUTOR: No indicado en el material de origen

#ifndef GEOMETRIA_RECTAS_H
#define GEOMETRIA_RECTAS_H

#include "Punto.h"

// Comprueba si p pertenece a la recta definida por r1 y r2.
// Precondición: r1 y r2 deben ser puntos distintos.
inline bool puntoEnRecta(const Punto& r1, const Punto& r2, const Punto& p) {
    const double dx = r2.getX() - r1.getX();
    const double dy = r2.getY() - r1.getY();
    return dx * (p.getY() - r1.getY()) ==
           dy * (p.getX() - r1.getX());
}

#endif
