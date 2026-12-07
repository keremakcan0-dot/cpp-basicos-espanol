// Enunciado: Sumar distancias entre puntos consecutivos.
// Precondición: cantidad >= 0.

// Diseño: puntos:[Punto], cantidad:N -> camino() -> longitud:R.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

double camino(const Punto puntos[],int cantidad){
    if(cantidad < 1){
        return 0;
    }

    double caminoActual = 0;

    for(int i=0; i+1<cantidad; i++){
        caminoActual += puntos[i].distancia(puntos[i+1]);
    }
    return caminoActual;
}
int main() {
    Punto puntos[3] = {Punto(0,0),Punto(3,0),Punto(3,4)};
    int cantidad = 3;

    assert(camino(puntos,cantidad) == 7);

}
