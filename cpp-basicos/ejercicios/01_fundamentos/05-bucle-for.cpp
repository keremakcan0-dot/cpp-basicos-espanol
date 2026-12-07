// Enunciado: Calcula la suma de los numeros del 0 al 15 mediante un bucle for.

// Diseño: 0..15 ---> bucle for ---> sumaTotal.

// AUTOR: Kerem Akcan

#include <iostream>
using namespace std;

int main() {
    int suma = 0;
    // for repite un bloque: inicio; condición; actualización del contador.
    for (int i = 0; i <= 15; i++) {
        // += suma el valor de la derecha al que ya tenía la variable.
        suma += i;
    }
    cout << suma << endl;
    return 0;
}
