// Enunciado: Calcular cociente y resto mediante dos punteros de salida.
// Precondición: El divisor no debe ser cero.

// Diseño: dividendo:Z, divisor:Z -> dividir() -> cociente:Z, resto:Z.

// AUTOR: Kerem Akcan

#include <cassert>

void dividir(int dividendo, int divisor,int* cociente, int* resto){

        // / entre enteros da el cociente, y % permite obtener el resto.
        *cociente = dividendo / divisor;
        *resto = dividendo % divisor;
}
int main() {
    int dividendo = 10;
    int divisor = 5;
    int cociente;
    int resto;

    dividir(dividendo, divisor, &cociente, &resto);

    assert(cociente==2);
    assert(resto==0);
}
