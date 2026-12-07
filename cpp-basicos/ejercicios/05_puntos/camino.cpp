// Enunciado: Calcular la longitud de un camino de puntos.
// Precondición: cantidad >= 0.

// Diseño: puntos:[Punto], cantidad:N -> camino() -> longitud:R.

// AUTOR: Kerem Akcan

#include <cassert>
// Punto.h declara la clase Punto y sus métodos.
#include "Punto.h"
#include <cmath>

double camino(const Punto puntos[], int cantidad){
    double longitud = 0.0;

    for(int i=0; i+1<cantidad; i++){
        // distancia() calcula la separación entre dos objetos Punto.
        longitud += puntos[i].distancia(puntos[i+1]);
    }
    return longitud;
}
int main() {
    Punto lista[]= {Punto(0,0), Punto(3,0), Punto(3,4)};
    // Con fabs y una tolerancia evitamos exigir igualdad exacta de decimales.
    assert(fabs(camino(lista, 3) - 7.0) < 1e-9);
    return 0;
}
