// Enunciado: Pertenencia de un punto a una recta por el origen.
// Precondición: r es distinto del origen.

// Diseño: r:Punto, p:Punto -> enRecta() -> resultado:Bool.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

bool enRecta(const Punto& r, const Punto& p){

    // El producto cruzado comprueba si el punto está en la recta por (0,0).
    if(r.getX() * p.getY() == r.getY() * p.getX()){
        return true;
    }else{
        return false;
    }
}
int main() {
    Punto r(2,4);
    Punto p(4,8);

    assert(enRecta(r,p) == true);

}
