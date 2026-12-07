// Enunciado: Punto de una lista más cercano al origen.
// Precondición: cantidad > 0.

// Diseño: puntos:[Punto], cantidad:N -> cercano() -> resultado:Punto.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

Punto cercano(Punto Puntos[], const int cuantas){

    assert(cuantas>0);

    Punto origen(0,0);
    Punto resultado = Puntos[0];

    double menorDist = resultado.distancia(origen);

    for(int i=1; i<cuantas; i++){

        double distanciaActual = Puntos[i].distancia(origen);

        if(Puntos[i].distancia(origen) < menorDist){

            resultado = Puntos[i];
            menorDist = distanciaActual;
        }
    }
    return resultado;
}

int main() {
    Punto puntos[] = {Punto(3, 4), Punto(1, 1), Punto(5, 0)};
    Punto resultado = cercano(puntos, 3);
    assert(resultado.getX() == 1 && resultado.getY() == 1);
    return 0;
}
