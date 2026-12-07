// Enunciado: Devolver el punto de una lista más cercano al origen.
// Precondición: cantidad > 0.

// Diseño: puntos:[Punto], cantidad:N -> cercano() -> resultado:Punto.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

Punto cercano(const Punto puntos[], int cantidad){
    assert(cantidad>0);
    Punto origen(0,0);
    Punto resultado = puntos[0];
    double menorDist = resultado.distancia(origen);

    for(int i=1; i<cantidad;i++){
        double distanciaActual = puntos[i].distancia(origen);
        if(distanciaActual < menorDist){
            menorDist = distanciaActual;
            resultado = puntos[i];
        }
    }
    return resultado;
}
int main() {
    Punto lista[]={
        Punto(3,4),Punto(6,8),Punto(1,1),Punto(2,0)
    };
    Punto resultado= cercano(lista,4);
    assert(resultado.getX() == 1);
    assert(resultado.getY() ==1);
    return 0;
}
