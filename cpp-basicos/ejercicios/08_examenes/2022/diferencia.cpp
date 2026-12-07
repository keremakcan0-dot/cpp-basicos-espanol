// Enunciado: Restar las coordenadas de dos puntos.

// Diseño: p1:Punto, p2:Punto -> diferencia() -> resultado:Punto.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

Punto diferencia(const Punto& p1,const Punto& p2){

    Punto p3(p1.getX()-p2.getX(), p1.getY()-p2.getY());
    return p3;
}

int main() {
    Punto p1(6,6);
    Punto p2(4,5);

    Punto p3(diferencia(p1,p2));
    assert(p3.getX()==2);
    assert(p3.getY()==1);

}
