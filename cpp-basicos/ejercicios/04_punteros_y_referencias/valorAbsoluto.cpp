// Enunciado: Convertir un entero en su valor absoluto.
// Precondición: El puntero de entrada debe ser válido.

// Diseño: a:Z -> valorAbsoluto() -> a:Z.

// AUTOR: Kerem Akcan

#include <cassert>

void valorAbsoluto(int* a){
    if(*a>=0){
        *a = *a;
    }else{
        *a = (*a * -1);
    }
}
int main() {
    int a=-9;
    valorAbsoluto(&a);
    assert(a==9);

    int b=3;
    valorAbsoluto(&b);
    assert(b==3);
}
