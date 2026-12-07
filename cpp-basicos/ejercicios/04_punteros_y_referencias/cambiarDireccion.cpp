// Enunciado: Modificar dos variables redirigiendo un puntero.

// Diseño: a:Z, b:Z -> funcion5() -> a:Z, b:Z.

// AUTOR: Kerem Akcan

#include <cassert>

void funcion5(int* a, int* b){
    int* p = a;
    *p += 3;

    // Cambia a qué variable apunta p; no cambia el valor mediante *p.
    p = b;
    *p += 3;
}

int main() {
    int a = 1;
    int b = 4;

    funcion5(&a, &b);
    assert(a == 4);
    assert(b == 7);
}
