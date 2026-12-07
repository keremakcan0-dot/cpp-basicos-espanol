// Enunciado: Intercambiar dos enteros mediante punteros.

// Diseño: a:Z, b:Z -> intercambiar() -> a:Z, b:Z.

// AUTOR: Kerem Akcan

#include <cassert>

void intercambiar(int* a, int* b){
    // La variable temporal evita perder un valor durante el intercambio.
    int gecici = *a;
    *a = *b;
    *b = gecici;
}
int main() {
    int a=2;
    int b=8;

    intercambiar(&a,&b);
    assert(a==8);
    assert(b==2);
}
