// Enunciado: Obtener el cuadrante del centroide de una lista.
// Precondición: cantidad > 0.

// Diseño: puntos:[Punto], cantidad:N -> cuadranteCentroide() -> cuadrante:Z.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

int cuadranteCentroide(Punto Puntos[], const int cuantas){

    double sumaX = 0;
    double sumaY = 0;

    for(int i=0; i<cuantas ; i++){

        sumaX += Puntos[i].getX();
        sumaY += Puntos[i].getY();

    }

    double finalX = (sumaX / cuantas);
    double finalY = (sumaY / cuantas);

    // Un punto sobre cualquiera de los ejes no pertenece a un cuadrante.
    if (finalX == 0 || finalY == 0) {
    return 0;
    }
    if (finalX > 0 && finalY > 0) {
        return 1;
    }
    if (finalX < 0 && finalY > 0) {
        return 2;
    }
    if (finalX < 0 && finalY < 0) {
        return 3;
    }
    return 4;
}
int main() {
    Punto Puntos[3] = {Punto(2,4), Punto(4, 2), Punto(6,6)};
    int cuantas = 3;

    assert(cuadranteCentroide(Puntos,cuantas)==1);

}
