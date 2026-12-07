// Enunciado: Obtener mínimo y máximo mediante punteros de salida.
// Precondición: cantidad > 0.

// Diseño: lista:[Z], cantidad:N -> extremos() -> minimo:Z, maximo:Z.

// AUTOR: Kerem Akcan

#include <cassert>

void extremos(int* lista, int cuantas, int* min, int* max){

    // *min y *max modifican las variables señaladas por los punteros.
    // Empezamos con el primer dato: así funcionan también las listas negativas.
    *min = lista[0];
    *max = lista[0];

    for(int i=0; i<cuantas; i++){
        if(lista[i] > *max){
            *max = lista[i];
        }
        else if(lista[i] < *min){
            *min = lista[i];
        }
    }
}
int main() {
    int lista[4]={7,-2,12,4};
    int cuantas=4;
    int max,min;

    // &min y &max envían las direcciones de las variables de salida.
    extremos(lista, cuantas, &min, &max);
    assert(min==-2);
    assert(max==12);

}
