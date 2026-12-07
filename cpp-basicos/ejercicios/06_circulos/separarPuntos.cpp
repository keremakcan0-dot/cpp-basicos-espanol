// Enunciado: Separar puntos interiores y exteriores mediante dos contadores.
// Precondición: Los arrays de salida tienen capacidad suficiente.

// Diseño: circulo:Circulo, puntos:[Punto], cantidad:N -> funcion30() -> interiores:[Punto],
// exteriores:[Punto], nInteriores:N, nExteriores:N.

// AUTOR: Kerem Akcan

#include <cassert>
#include "Circulo.h"

void funcion30(const Circulo& circulo, const Punto puntos[], int cantidad, Punto interiores[], Punto exteriores[],
               int* cuantosInteriores, int* cuantosExteriores){

    *cuantosInteriores = 0;
    *cuantosExteriores = 0;

    for (int i = 0; i < cantidad; i++) {

        double distancia = puntos[i].distancia(circulo.centro);

        if (distancia <= circulo.radio) {
            interiores[*cuantosInteriores] = puntos[i];
            // Los paréntesis hacen que ++ aumente el valor apuntado, no el puntero.
            ++(*cuantosInteriores);
        } else {
            exteriores[*cuantosExteriores] = puntos[i];
            ++(*cuantosExteriores);
        }
    }
}
int main() {
    Circulo circulo{Punto(0, 0), 3.0};
    Punto puntos[] = {Punto(0, 0), Punto(3, 0), Punto(4, 0)};
    Punto interiores[3];
    Punto exteriores[3];

    int nInteriores;
    int nExteriores;

    funcion30(circulo, puntos, 3, interiores, exteriores,
              &nInteriores, &nExteriores);

    assert(nInteriores == 2);
    assert(nExteriores == 1);

}
