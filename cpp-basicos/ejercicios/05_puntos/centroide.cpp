// Enunciado: Obtener el punto medio de una lista.
// Precondición: cantidad > 0.

// Diseño: puntos:[Punto], cantidad:N -> centroide() -> resultado:Punto.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

Punto centroide(Punto Puntos[], const int cuantas){

    double sumaX = 0;
    double sumaY = 0;

    for(int i=0; i<cuantas ; i++){

        // getX() y getY() leen las coordenadas del Punto.
        sumaX = sumaX + Puntos[i].getX();
        sumaY = sumaY + Puntos[i].getY();

    }
    return Punto(sumaX / cuantas, sumaY / cuantas);
}
int main() {
    Punto Puntos[3] = {Punto(0, 0), Punto(3, 0), Punto(0, 3)};
    int cuantas = 3;

    const Punto resultado = centroide(Puntos,cuantas);

    assert(resultado.getX()==1);
    assert(resultado.getY()==1);

}
