// Enunciado: Comprobar si un entero es par.
// Precondición: El puntero de entrada debe ser válido.

// Diseño: a:Z -> esPar() -> resultado:Bool.

// AUTOR: Kerem Akcan

#include <cassert>

bool esPar(const int* a){

    if(*a % 2 == 0){
        return true;
    }
    else{
        return false;
    }
}
int main() {
    int a = 12;
    assert(esPar(&a) == 1);

    a=7;
    assert(esPar(&a) == 0);
}
