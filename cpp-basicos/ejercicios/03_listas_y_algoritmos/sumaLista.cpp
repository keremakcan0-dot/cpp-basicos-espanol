// Enunciado: Sumar los elementos de una lista de enteros.
// Precondición: cantidad >= 0.

// Diseño: lista:[Z], cantidad:N -> sumaLista() -> suma:Z.

// AUTOR: Kerem Akcan

#include <cassert>

int sumaLista(const int* lista,int cuantas){

    int suma = 0;

    for(int i=0; i<cuantas; i++){
        suma = suma + lista[i];
    }
    return suma;
}

int main() {
    int lista[4] = {2,-1,5,4};
    int cuantas = 4;

    assert(sumaLista(lista,cuantas)==10);
}
