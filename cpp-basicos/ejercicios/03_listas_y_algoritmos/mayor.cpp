// Enunciado: Obtener el máximo de una lista no vacía.
// Precondición: cantidad > 0.

// Diseño: lista:[Z], cantidad:N -> mayor() -> resultado:Z.

// AUTOR: Kerem Akcan

#include <cassert>

int mayor(int* lista, int cuantas){

    int mayor = lista[0];

    for(int i=0; i<cuantas; i++){

        if(lista[i] > mayor){
            mayor = lista[i];
        }
    }
    return mayor;
}
int main() {
    int lista[4] = {4,9,-2,7};
    int cuantas = 4;

    assert(mayor(lista,cuantas)==9);
}
