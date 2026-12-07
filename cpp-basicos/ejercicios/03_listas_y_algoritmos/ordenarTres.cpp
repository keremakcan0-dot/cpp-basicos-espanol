// Enunciado: Ordenar tres enteros almacenados en variables distintas.

// Diseño: a:Z, b:Z, c:Z -> ordenarTres() -> a:Z, b:Z, c:Z.

// AUTOR: Kerem Akcan

#include <cassert>

void ordenarTres(int* a, int* b, int* c){
    if (*a > *b) {
        int aux = *a;
        *a = *b;
        *b = aux;
    }
    if (*b > *c) {
        int aux = *b;
        *b = *c;
        *c = aux;
    }
    if (*a > *b) {
        int aux = *a;
        *a = *b;
        *b = aux;
    }
}

int main() {
    int a = 8;
    int b = 2;
    int c = 5;

    ordenarTres(&a, &b, &c);
    assert(a == 2);
    assert(b == 5);
    assert(c == 8);

}
