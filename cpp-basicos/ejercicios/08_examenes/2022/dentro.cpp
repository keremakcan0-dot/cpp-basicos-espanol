// Enunciado: Comprobar si tres puntos están alineados.
// Precondición: r1 y r2 son distintos.

// Diseño: r1:Punto, r2:Punto, p:Punto -> dentro() -> resultado:Bool.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

bool enRecta(const Punto& r, const Punto& p){

    if(r.getX() * p.getY() == r.getY() * p.getX()){
        return true;
    }else{
        return false;
    }
}
Punto diferencia(const Punto& p1,const Punto& p2){

    Punto p3(p1.getX()-p2.getX(), p1.getY()-p2.getY());
    return p3;
}

bool dentro(const Punto& r1, const Punto& r2, const Punto& p) {
    if(enRecta(diferencia(r2, r1), diferencia(p, r1))){
        return true;
    }else{
        return false;
    }
}
int main() {
    Punto r1(6,6);
    Punto r2(3,3);
    Punto p(2,2);

    assert(dentro(r1,r2,p) == true);

}
