// Enunciado: Esquinas inferior izquierda y superior derecha del rectángulo mínimo.
// Precondición: cantidad > 0.

// Diseño: puntos:[Punto], cantidad:N -> minRectangulo() -> izqBaj:Punto, derArr:Punto.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Punto.h"

void minRectangulo(const Punto puntos[], int cantidad, Punto& izqBaj, Punto& derArr){

    double minX = puntos[0].getX();
    double minY = puntos[0].getY();

    double maxX = puntos[0].getX();
    double maxY = puntos[0].getY();

    for(int i=1; i<cantidad; i++){

        double x = puntos[i].getX();
        double y = puntos[i].getY();

        if (x < minX) minX = x;
        if (y < minY) minY = y;
        if (x > maxX) maxX = x;
        if (y > maxY) maxY = y;

    }
    izqBaj = Punto(minX,minY);
    derArr = Punto(maxX,maxY);
}
int main() {
    Punto puntos[3]={Punto(1,2),Punto(2,3),Punto(3,4)};
    int cantidad = 3;
    Punto izqBaj;
    Punto derArr;

    minRectangulo(puntos,cantidad,izqBaj,derArr);
    assert(izqBaj.getX()== 1);
    assert(izqBaj.getY()== 2);

    assert(derArr.getX()==3);
    assert(derArr.getY()==4);

}
