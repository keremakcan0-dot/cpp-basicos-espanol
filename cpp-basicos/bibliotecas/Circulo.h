// Enunciado: Definir la estructura Circulo mediante un centro y un radio.

// Diseño: centro:Punto, radio:R -> Circulo.

// AUTOR: No indicado en el material de origen

#ifndef CIRCULO_H
#define CIRCULO_H

#include "Punto.h"

// Un círculo se representa mediante su centro y su radio.
struct Circulo {
    Punto centro;
    double radio;
};

#endif
