// Enunciado: Poner a cero un número real mediante un puntero.
// Precondición: El puntero de entrada debe ser válido.

// Diseño: x:R -> ponerCero() -> x:R.

// AUTOR: Kerem Akcan

#include <cassert>

void ponerCero(double* x){
    *x=0;
}
int main() {
    double x = 6.25;
    ponerCero(&x);
    assert(x==0);

}
