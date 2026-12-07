// Enunciado: Contar las apariciones de los dígitos del 0 al 9.
// Precondición: Cada elemento de lista está entre 0 y 9.

// Diseño: lista:[Z], cantidad:N -> frecuencias() -> resultado:[N].

// AUTOR: Kerem Akcan

#include <cassert>

void frecuencias(const int* lista, int cantidad, int resultado[]){

    for(int i=0; i<10; i++){
        resultado[i]= 0;
    }

    for(int i = 0; i<cantidad; i++){
        int num = lista[i];
        // El número leído sirve como índice: resultado[num] cuenta sus apariciones.
        ++resultado[num];
    }
}
int main() {
    int lista[4]={1,2,1,9};
    int resultado[10];

    frecuencias(lista,4,resultado);

    assert(resultado[1] == 2);
    assert(resultado[2] == 1);
    assert(resultado[9] == 1);
    assert(resultado[0] == 0);

}
