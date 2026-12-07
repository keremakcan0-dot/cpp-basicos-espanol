// Enunciado: Calcular la distancia entre dos puntos.

// Diseño: p1:Punto, p2:Punto -> distancia() -> resultado:R.

// AUTOR: Kerem Akcan

#include <iostream>
#include <cassert>
#include "Punto.h"
using namespace std;

double distancia(const Punto& p1, const Punto& p2){
    return p1.distancia(p2);
}
int main() {
    Punto p1(1,2);
    Punto p2(4,6);

    assert(distancia(p1, p2) == 5);
    cout << distancia(p1, p2) << '\n';
    return 0;
}
