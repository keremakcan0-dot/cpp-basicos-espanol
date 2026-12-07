// Enunciado: Guardar el mayor de dos enteros en un puntero de salida.

// Diseño: a:Z, b:Z -> obtenerMayor() -> mayor:Z.

// AUTOR: Kerem Akcan

#include <cassert>

void obtenerMayor(int a, int b, int* mayor){
    if(a > b){
        *mayor = a;
    }else{
        *mayor = b;
    }
}
int main() {
    int a = 9;
    int b = 5;
    int mayor = 0;

    obtenerMayor(a,b,&mayor);
    assert(mayor == 9);
}
