// Enunciado: Duplicar el valor de un entero con un puntero.
// Precondición: El puntero de entrada debe ser válido.

// Diseño: a:Z -> duplicar() -> a:Z.

// AUTOR: Kerem Akcan

#include <cassert>

void duplicar(int* a){
    *a = *a * 2;
}
int main() {
    int a =4;
    duplicar(&a);
    assert(a==8);
    return 0;
}
