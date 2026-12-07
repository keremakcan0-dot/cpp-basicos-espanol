// Enunciado: Frecuencias de los dígitos del 0 al 9.
// Precondición: Cada elemento está entre 0 y 9; res tiene capacidad para 10.

// Diseño: lista:[Z], cantidad:N -> repeticiones() -> res:[N].

// AUTOR: Kerem Akcan

#include <iostream>
#include <cassert>

void repeticiones(int lista[],int cantidad,int res[10]){

    for(int i=0; i<10; i++){

        int repeticion=0;

        for(int j=0; j<cantidad; j++){
            if(lista[j] == i ){
                repeticion++;
            }
        }
        res[i]= repeticion;
    }
}
int main() {
    int cantidad = 5;
    int lista[5] = {1,2,2,3,3};
    int res[10];

    repeticiones(lista,cantidad,res);
    assert(res[0]==0);
    assert(res[1]==1);
    assert(res[2]==2);
    assert(res[3]==2);
    std::cout<<"mol be!!";
}
