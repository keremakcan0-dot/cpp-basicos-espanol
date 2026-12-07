// Enunciado: Comprobar si la primera y última posición coinciden.
// Precondición: cantidad >= 0.

// Diseño: puntos:[Punto], cantidad:N -> esCerrado() -> resultado:Bool.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

bool esCerrado(Punto puntos[],int cantidad){

    if (cantidad <= 0) {
    return false;
    }

    Punto primerPunto = puntos[0];
    Punto ultimaPunto = puntos[cantidad-1];

    if(primerPunto.getX() == ultimaPunto.getX() && primerPunto.getY() == ultimaPunto.getY()){
        return true;
    }else{
        return false;
    }
}

int main() {
    Punto puntos[3]={Punto(0,0),Punto(2,1),Punto(0,0)};
    int cantidad = 3;

    assert(esCerrado(puntos,cantidad)==true);

}
