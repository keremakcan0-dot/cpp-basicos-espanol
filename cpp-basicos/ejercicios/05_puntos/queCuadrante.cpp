// Enunciado: Determinar el cuadrante de un punto.

// Diseño: p:Punto -> queCuadrante() -> cuadrante:Z.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

int queCuadrante(const Punto& p){

    double x = p.getX();
    double y = p.getY();

    if(x>0 && y>0){
        return 1;
    }
    else if(x<0 && y>0){
        return 2;
    }
    else if(x<0 && y<0){
        return 3;
    }
    else if(x>0 && y<0){
        return 4;
    }else{
        return 0;
    }
}

int main() {
    assert(queCuadrante(Punto(-3,-8))== 3);
    return 0;
}
