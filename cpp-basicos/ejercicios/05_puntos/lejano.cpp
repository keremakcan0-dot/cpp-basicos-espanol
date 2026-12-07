// Enunciado: Elegir el punto más lejano al origen.

// Diseño: p1:Punto, p2:Punto -> lejano() -> resultado:Punto.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

Punto lejano(const Punto& p1, const Punto& p2){
    Punto origen(0,0);

    const double x1 = p1.distancia(origen);
    const double x2 = p2.distancia(origen);

    if( x1 > x2){
       return p1;
    }
    return p2;
}
int main() {
    Punto p1(2,3);
    Punto p2(-2,-5);

    const Punto resultado = lejano(p1, p2);
    assert(resultado.getX() == -2);
    assert(resultado.getY() == -5);

}
