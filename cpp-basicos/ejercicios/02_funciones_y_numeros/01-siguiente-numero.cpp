// Enunciado: Funcion que recibe un numero entero y devuelve el entero siguiente.

// Diseño: Numero ---> sigNumero() ---> numero + 1.

// AUTOR: Kerem Akcan

#include <iostream>
// cassert incorpora assert(), que permite comprobar resultados automáticamente.
#include <cassert>
using namespace std;

int sigNumero(int numero) {
    return numero + 1;
}

int main() {
    // assert detiene el programa si la condición es falsa.
    assert(sigNumero(5) == 6);
    cout << "va bien" << endl;
    return 0;
}
