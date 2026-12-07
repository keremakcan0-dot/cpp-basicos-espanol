// Enunciado: Calcular el cuadrado de un real sin modificar el original.
// Precondición: El puntero de entrada debe ser válido.

// Diseño: x:R -> cuadrado() -> resultado:R.

// AUTOR: Kerem Akcan

#include <cassert>

double cuadrado(const double* x){
    double result= *x * *x;
    return result;
}
int main() {
    double x = 2.5;
    assert(cuadrado(&x) == 6.25);
}
