// Enunciado: Representar una recta por medio de dos puntos.

// Diseño: p1:Punto, p2:Punto -> Recta.

// AUTOR: No indicado en el material de origen

#ifndef EXAM22_RECTA_H
#define EXAM22_RECTA_H

#include "Punto.h"

class Recta {
public:
    Recta(const Punto& p1, const Punto& p2) : p1(p1), p2(p2) {}

    const Punto& getP1() const { return p1; }
    const Punto& getP2() const { return p2; }

private:
    Punto p1;
    Punto p2;
};

#endif
