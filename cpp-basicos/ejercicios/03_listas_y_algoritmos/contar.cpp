// Enunciado: Contar las apariciones de un valor en una lista.

// Diseño: lista:[Z], cantidad:N, buscado:Z -> contar() -> repeticiones:N.

// AUTOR: Kerem Akcan

#include <cassert>

// const int* permite leer los datos sin modificarlos desde la función.
int contar(const int* lista, int cuantas, int buscado){

    int Repedido = 0;
    for(int i=0; i<cuantas; i++){
        if(lista[i] == buscado){
            Repedido++;
        }
    }
    return Repedido;
}
int main() {
    int lista[5] = {3,1,3,5,3};
    int cuantas = 5;
    int buscado = 3;

    assert(contar(lista,cuantas,buscado) == 3);
}
