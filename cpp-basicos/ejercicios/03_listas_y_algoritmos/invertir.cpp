// Enunciado: Invertir una lista de enteros en el mismo array.

// Diseño: lista:[Z], cantidad:N -> invertir() -> lista:[Z].

// AUTOR: Kerem Akcan

#include <cassert>

void invertir(int lista[],const int cuantas){

    int left = 0;
    int right = cuantas - 1;

    while(left < right){
        int aux = lista[left];
        lista[left] = lista[right];
        lista[right] = aux;

        ++left;
        --right;
    }
}
int main() {
    int lista[5]={1,2,3,4,5};
    int cuantas = 5;

    invertir(lista,cuantas);
    assert(lista[0]==5);
    assert(lista[1]==4);
    assert(lista[2]==3);
    assert(lista[3]==2);
    assert(lista[4]==1);

}
