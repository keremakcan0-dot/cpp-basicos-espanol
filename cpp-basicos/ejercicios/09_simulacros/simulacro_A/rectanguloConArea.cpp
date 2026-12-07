// Enunciado: Calcular el rectángulo mínimo y su área.
// Precondición: cantidad > 0.

// Diseño: puntos:[Punto], cantidad:N -> rectanguloMinimo() -> izqBaj:Punto, derArr:Punto, area:R.

// AUTOR: Kerem Akcan

#include <iostream>
#include <cassert>
#include "Punto.h"

double rectanguloMinimo(const Punto puntos[], int cantidad,Punto& izqBaj, Punto& derArr){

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

    return (maxX - minX) * (maxY - minY);
}

int main() {
    Punto puntos[3] = {Punto(1, 2), Punto(2, 3), Punto(3, 4)};
    int cantidad = 3;
    Punto izqBaj;
    Punto derArr;

    const double area = rectanguloMinimo(puntos, cantidad, izqBaj, derArr);
    assert(izqBaj.getX() == 1);
    assert(izqBaj.getY() == 2);
    assert(derArr.getX() == 3);
    assert(derArr.getY() == 4);
    assert(area == 4);
    std::cout << "funciona\n";
}
