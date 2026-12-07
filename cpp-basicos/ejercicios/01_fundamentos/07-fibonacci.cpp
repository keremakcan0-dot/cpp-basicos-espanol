// Enunciado: Muestra los numeros de Fibonacci hasta el valor 14000.

// Diseño: anterior, actual ---> calcular siguiente ---> mostrar.

// AUTOR: Kerem Akcan

#include <iostream>
using namespace std;

int main() {
    int anterior = 0;
    int actual = 1;

    cout << "Numeros de Fibonacci:" << endl;

    // while repite el bloque mientras se cumpla la condición.
    while (anterior <= 14000) {
        cout << anterior << " ";
        int siguiente = anterior + actual;
        anterior = actual;
        actual = siguiente;
    }
    cout << endl;
    return 0;
}
