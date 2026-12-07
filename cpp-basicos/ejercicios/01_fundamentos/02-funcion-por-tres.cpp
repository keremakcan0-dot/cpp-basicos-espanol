// Enunciado: Funcion que recibe un numero y devuelve ese numero multiplicado por 3.

// Diseño: numero ---> porTres() ---> numero * 3.

// AUTOR: Kerem Akcan

#include <iostream>
using namespace std;

// double permite trabajar con números reales, incluidos decimales.
// Una función recibe parámetros y return devuelve su resultado.
double porTres(double numero) {
    return numero * 3;
}

int main() {
    double numero;
    cout << "Escribe un numero: ";
    cin >> numero;
    // Llamamos a porTres(numero) para usar el valor que devuelve la función.
    cout << "El resultado es: " << porTres(numero) << endl;
    return 0;
}
