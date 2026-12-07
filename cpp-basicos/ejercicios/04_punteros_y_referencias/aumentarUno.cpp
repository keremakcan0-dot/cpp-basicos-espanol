// Enunciado: Incrementar un entero mediante un puntero.
// Precondición: El puntero de entrada debe ser válido.

// Diseño: a:Z -> aumentarUno() -> a:Z.

// AUTOR: Kerem Akcan

#include <cassert>

void aumentarUno(int* a){
    *a = *a +1;
}
int main() {
    int a = 7;
    aumentarUno(&a);
    assert(a==8);
    return 0;
}
