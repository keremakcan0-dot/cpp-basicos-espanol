// Enunciado: Sustituir por cero los elementos negativos.

// Diseño: lista:[Z], cantidad:N -> anularNegativos() -> lista:[Z].

// AUTOR: Kerem Akcan

#include <cassert>

// int* recibe la dirección del primer elemento; lista[i] accede al array.
void anularNegativos(int* lista, int cuantas){

    for(int i=0; i<cuantas; i++){
        if(lista[i] < 0){
            lista[i]=0;
        }
    }
}
int main() {
    int lista[4] ={-3,4,-1,0};
    int cuantas =4;

    anularNegativos(lista,cuantas);
    assert(lista[0]==0);
    assert(lista[1]==4);
    assert(lista[2]==0);
    assert(lista[3]==0);

}
