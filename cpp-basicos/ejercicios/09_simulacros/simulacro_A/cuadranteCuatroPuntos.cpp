// Enunciado: Cuadrante del centroide de cuatro puntos.

// Diseño: p1:Punto, p2:Punto, p3:Punto, p4:Punto -> queCuadranteMedio() -> cuadrante:Z.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

int queCuadranteMedio(const Punto& p1,const Punto& p2,const Punto& p3,const Punto& p4){

    double x = (p1.getX()+p2.getX()+p3.getX()+p4.getX()) / 4;
    double y = (p1.getY()+p2.getY()+p3.getY()+p4.getY()) / 4;

    if(x==0 || y==0){
        return 0;
    }
    else if(x>0 && y>0){
        return 1;
    }
    else if(x<0 && y>0){
        return 2;
    }
    else if(x<0 && y<0){
        return 3;
    }else{
        return 4;
    }
}

int main() {
    Punto p1(1,2);
    Punto p2(2,3);
    Punto p3(3,4);
    Punto p4(4,5);

    assert(queCuadranteMedio(p1,p2,p3,p4) == 1);
}
