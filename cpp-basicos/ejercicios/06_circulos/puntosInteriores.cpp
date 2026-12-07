// Enunciado: Filtrar puntos dentro o sobre un círculo.
// Precondición: La salida tiene capacidad para cantidad puntos.

// Diseño: circulo:Circulo, puntos:[Punto], cantidad:N -> puntosInteriores() -> interiores:[Punto],
// cuantos:N.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Circulo.h"

void puntosInteriores(const Circulo& circulo, const Punto puntos[], int cantidad, Punto interiores[], int& cuantosInteriores){

    cuantosInteriores = 0;

    for (int i=0; i<cantidad; i++){

        // <= incluye los puntos que están exactamente sobre la circunferencia.
        if(puntos[i].distancia(circulo.centro) <= circulo.radio){
            // El contador también indica la próxima posición libre de salida.
            interiores[cuantosInteriores] = puntos[i];

            cuantosInteriores ++;
        }
    }
}

int main() {
     Circulo c = {Punto(0, 0), 5};

     Punto puntos[3] = {
        Punto(3, 4),
        Punto(6, 0),
        Punto(0, 0)
    };

    Punto interiores[3];
    int cuantosInteriores = 0;

    puntosInteriores(c, puntos, 3, interiores, cuantosInteriores);

    assert(cuantosInteriores == 2);

}
