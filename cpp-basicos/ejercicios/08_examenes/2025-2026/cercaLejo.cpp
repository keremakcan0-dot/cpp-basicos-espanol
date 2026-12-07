// Enunciado: Elegir el círculo más cercano y más lejano a un punto.
// Precondición: cantidad > 0; p fuera de todos los círculos.

// Diseño: circulos:[Circulo], cantidad:N, p:Punto -> cercaLejo() -> cerca:Circulo, lejo:Circulo.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Circulo.h"

void cercaLejo(Circulo circulos[], int cantidad, const Punto& p,Circulo& cerca, Circulo& lejo){

    if (cantidad <= 0) {
         return;
    }

    cerca = circulos[0];
    lejo = circulos[0];

    for(int i=1; i<cantidad; i++){

        if(p.distancia(circulos[i].centro) - circulos[i].radio > p.distancia(lejo.centro) - lejo.radio){
            lejo = circulos[i];
        }
        if(p.distancia(circulos[i].centro) - circulos[i].radio < p.distancia(cerca.centro) - cerca.radio){
            cerca = circulos[i];
        }
    }
}

int main() {
    Circulo circulos[3] = {
        {Punto(5, 0), 1},
        {Punto(4, 0), 1},
        {Punto(8, 0), 1}
    };

    int cantidad = 3;
    Punto p(0, 0);

    Circulo cerca{}, lejo{};
    cercaLejo(circulos,cantidad,p, cerca, lejo);

    assert(cerca.centro.getX() == 4);
    assert(cerca.centro.getY() == 0);

    assert(lejo.centro.getX() == 8);
    assert(lejo.centro.getY() == 0);

}
