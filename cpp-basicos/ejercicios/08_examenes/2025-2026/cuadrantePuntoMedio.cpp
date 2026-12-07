// Enunciado: Cuadrante del punto medio de tres puntos.
// Precondición: El array contiene tres puntos.

// Diseño: puntos:[Punto] -> queCuadranteMedio() -> cuadrante:Z.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

int queCuadranteMedio(Punto puntos[]){

    double sumaX = 0;
    double sumaY = 0;

    for(int i=0; i<3 ; i++){
        sumaX += puntos[i].getX();
        sumaY += puntos[i].getY();
    }

    Punto medio(sumaX / 3, sumaY / 3);

    if(medio.getX() == 0 || medio.getY() == 0){
        return 0;
    }
    else if(medio.getX() > 0 && medio.getY() > 0){
        return 1;
    }
    else if(medio.getX() < 0 && medio.getY() > 0){
        return 2;
    }
    else if(medio.getX() < 0 && medio.getY() < 0){
        return 3;
    }
    else{
        return 4;
    }
}

int main() {
    Punto puntos[3] ={Punto (1,2),Punto (2,3),Punto (3,4)};

    assert(queCuadranteMedio(puntos) == 1);

}
